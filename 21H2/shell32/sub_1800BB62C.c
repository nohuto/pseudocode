/*
 * XREFs of sub_1800BB62C @ 0x1800BB62C
 * Callers:
 *     sub_180004120 @ 0x180004120 (sub_180004120.c)
 *     sub_180006798 @ 0x180006798 (sub_180006798.c)
 *     sub_1800BB58C @ 0x1800BB58C (sub_1800BB58C.c)
 *     sub_1801F1C18 @ 0x1801F1C18 (sub_1801F1C18.c)
 *     sub_180287950 @ 0x180287950 (sub_180287950.c)
 *     sub_18036C430 @ 0x18036C430 (sub_18036C430.c)
 *     sub_18037DE94 @ 0x18037DE94 (sub_18037DE94.c)
 *     sub_180470860 @ 0x180470860 (sub_180470860.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800BB93C @ 0x1800BB93C (sub_1800BB93C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BB62C(LPCITEMIDLIST pidl, __int64 a2, int a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F0F8, &v9, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_1800BB93C((_DWORD)v9, (_DWORD)v8, 0, a3, (__int64)a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
