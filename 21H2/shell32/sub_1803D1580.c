/*
 * XREFs of sub_1803D1580 @ 0x1803D1580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 */

__int64 __fastcall sub_1803D1580(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rcx
  __int64 v4; // rcx
  HRESULT v5; // edi
  __int64 v6; // r8
  int v7; // ebx
  IShellItem *psiLibrary; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-28h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-20h] BYREF

  v3 = off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0xEu, (__int64)&unk_1806624C8);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)v3, &stru_18064A8D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  v5 = sub_18008B750();
  if ( v5 >= 0 )
  {
    if ( SHGetKnownFolderItem_0(&stru_18061D4A0, KF_FLAG_DEFAULT, 0LL, &riid, ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL))(
             ppv[0],
             0LL,
             &unk_180677650,
             &stru_180634A48,
             &v11) >= 0 )
      {
        while ( 1 )
        {
          psiLibrary = 0LL;
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 1LL,
                 &v10,
                 v12) )
          {
            break;
          }
          v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, IShellItem **))v10)(v10, &stru_18061F1E8, &psiLibrary);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          if ( v7 )
            break;
          SHResolveLibrary_0(psiLibrary);
          ((void (__fastcall *)(IShellItem *))psiLibrary->lpVtbl->Release)(psiLibrary);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    if ( !v5 )
      CoUninitialize();
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064A4F0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  return 0LL;
}
