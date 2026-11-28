/*
 * XREFs of sub_180270CBC @ 0x180270CBC
 * Callers:
 *     sub_18026F2F0 @ 0x18026F2F0 (sub_18026F2F0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023E838 @ 0x18023E838 (sub_18023E838.c)
 *     sub_1802715E0 @ 0x1802715E0 (sub_1802715E0.c)
 */

__int64 __fastcall sub_180270CBC(__int64 a1, ITEMIDLIST **a2)
{
  int v4; // ebx
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // r8
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *v10; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *v11; // [rsp+50h] [rbp-30h] BYREF
  int v12[2]; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v13; // [rsp+60h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = SHGetKnownFolderItem_0((const KNOWNFOLDERID *const)(a1 + 72), KF_FLAG_DONT_VERIFY, 0LL, &riid, &ppv);
  if ( v4 >= 0 )
  {
    v4 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &v13);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, __int64 *, int *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_18061F3F0,
             &qword_1806389F0,
             v12);
      if ( v4 >= 0 )
      {
        v4 = sub_1802715E0((int)v13, v12[0], v5, v6, (__int64)&pv, &v10, &v11);
        if ( v4 >= 0 )
        {
          v4 = sub_18023E838(*(char **)(a1 + 32), 0, v7, (const WCHAR *)pv, (WCHAR *)v10, (WCHAR *)v11, a2);
          sub_180034C40((__int64 *)&v10);
          sub_180035558((__int64 *)&v11);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
