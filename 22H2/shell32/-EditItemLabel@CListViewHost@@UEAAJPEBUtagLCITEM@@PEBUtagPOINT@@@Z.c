/*
 * XREFs of ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18044C810
 * Callers:
 *     <none>
 * Callees:
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x1800B89F4 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1800B8ACC (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1804528FC (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::EditItemLabel(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  int v4; // eax
  HWND v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  struct tagLVITEMINDEX v9; // [rsp+30h] [rbp-30h] BYREF
  _BYTE Point[20]; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+4Ch] [rbp-14h]

  v9.iItem = -1;
  v9.iGroup = -1;
  if ( a2 )
  {
    v4 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
    if ( v4 != -1 )
      CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 72), v4, &v9);
  }
  else
  {
    if ( a3 )
    {
      v5 = (HWND)*((_QWORD *)this + 100);
      v11 = 0;
      v6 = (__int64)*a3;
      *(_OWORD *)&Point[4] = 0LL;
      *(_QWORD *)Point = v6;
      ScreenToClient(v5, (LPPOINT)Point);
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 105) + 296LL))(*((_QWORD *)this + 105), Point);
      if ( (*(_DWORD *)&Point[8] & 0xF3000000) == 0 )
      {
        v9.iItem = *(_DWORD *)&Point[12];
        v9.iGroup = v11;
        goto LABEL_10;
      }
      v7 = *((_QWORD *)this + 105);
    }
    else
    {
      v7 = *((_QWORD *)this + 105);
    }
    (*(void (__fastcall **)(__int64, struct tagLVITEMINDEX, __int64, struct tagLVITEMINDEX *))(*(_QWORD *)v7 + 328LL))(
      v7,
      v9,
      2LL,
      &v9);
  }
LABEL_10:
  result = 2147500037LL;
  if ( v9.iItem != -1 )
  {
    CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)((char *)this - 72));
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 105) + 160LL))(
               *((_QWORD *)this + 105),
               (unsigned int)v9.iItem,
               (unsigned int)v9.iGroup);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, struct tagLVITEMINDEX, _QWORD, _QWORD))(**((_QWORD **)this + 105) + 440LL))(
               *((_QWORD *)this + 105),
               v9,
               0LL,
               0LL);
  }
  return result;
}
