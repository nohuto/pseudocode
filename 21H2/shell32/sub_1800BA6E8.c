/*
 * XREFs of sub_1800BA6E8 @ 0x1800BA6E8
 * Callers:
 *     sub_1800CE114 @ 0x1800CE114 (sub_1800CE114.c)
 *     sub_1800F319C @ 0x1800F319C (sub_1800F319C.c)
 *     sub_1805395A0 @ 0x1805395A0 (sub_1805395A0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHELL32_824 @ 0x1800D9650 (SHELL32_824.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020CC58 @ 0x18020CC58 (sub_18020CC58.c)
 *     sub_18029C4FC @ 0x18029C4FC (sub_18029C4FC.c)
 */

__int64 __fastcall sub_1800BA6E8(IUnknown *punk, __int128 *a2)
{
  HRESULT Str; // ebx
  __int128 v6; // xmm0
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR value[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 *))punk->lpVtbl[1].QueryInterface)(
         punk,
         0LL,
         &unk_18061F3F0,
         &unk_180620D28,
         &v9) < 0 )
    goto LABEL_31;
  Str = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 24LL))(v9, &v10);
  if ( Str >= 0 )
    *a2 = v10;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( Str < 0 )
  {
LABEL_31:
    if ( SHGetIDListFromObject(punk, &ppidl) < 0 )
      goto LABEL_32;
    Str = SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &stru_180620988, (void **)&propBag);
    if ( Str >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260) >= 0
        || (Str = PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", value, 260), Str >= 0) )
      {
        Str = SHELL32_824(value, a2);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    CoTaskMemFree(ppidl);
    if ( Str < 0 )
    {
LABEL_32:
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, IPropertyBag **))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &unk_18061F088,
             &stru_18061F0F8,
             &propBag) < 0 )
        goto LABEL_19;
      if ( ((__int64 (__fastcall *)(IPropertyBag *, void *, LPITEMIDLIST *))propBag->lpVtbl->QueryInterface)(
             propBag,
             &unk_180622290,
             &ppidl) < 0
        || (Str = (*(__int64 (__fastcall **)(LPITEMIDLIST, __int128 *))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(ppidl, a2),
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl),
            Str < 0) )
      {
        Str = sub_18020CC58(propBag, a2);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      if ( Str < 0 )
      {
LABEL_19:
        Str = 0;
        LODWORD(propBag) = 0;
        sub_18029C4FC(punk, &propBag);
        switch ( (_DWORD)propBag )
        {
          case 0xFFFFFFFF:
            v6 = xmmword_180622270;
            break;
          case 2:
            v6 = xmmword_18061C778;
            break;
          case 3:
            v6 = xmmword_18062EB28;
            break;
          case 6:
            v6 = xmmword_18061C788;
            break;
          default:
            return (unsigned int)-2147467259;
        }
        *a2 = v6;
      }
    }
  }
  return (unsigned int)Str;
}
