/*
 * XREFs of sub_18051468C @ 0x18051468C
 * Callers:
 *     sub_1805147C0 @ 0x1805147C0 (sub_1805147C0.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x18006B4C0 (SHMapPIDLToSystemImageListIndex.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051468C(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3, int a4)
{
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-59h] BYREF
  IShellFolder *pshf; // [rsp+38h] [rbp-51h] BYREF
  __int64 v11; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v12[12]; // [rsp+50h] [rbp-39h] BYREF

  memset(v12, 0, 0x58uLL);
  HIDWORD(v12[4]) = -1;
  LODWORD(v12[0]) = 3;
  HIDWORD(v12[0]) = a4;
  v12[3] = a3;
  if ( !a2 )
    goto LABEL_7;
  if ( (**a2)(a2, &unk_18061F258, &v11) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           &pshf,
           &pidl) >= 0 )
    {
      HIDWORD(v12[4]) = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
      CoTaskMemFree((LPVOID)pidl);
      ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( HIDWORD(v12[4]) == -1 )
LABEL_7:
    HIDWORD(v12[4]) = Shell_GetCachedImageIndexW(L"imageres.dll", -1001, 0);
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 64) + 32LL))(
           *(_QWORD *)(a1 + 64),
           1LL,
           0LL,
           v12);
}
