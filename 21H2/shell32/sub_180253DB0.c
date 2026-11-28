/*
 * XREFs of sub_180253DB0 @ 0x180253DB0
 * Callers:
 *     sub_180254F58 @ 0x180254F58 (sub_180254F58.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180253DB0(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int EnterpriseIdForDataObject; // eax
  void *v6; // rdi
  DWORD LastError; // ebx
  int EnterpriseIdForClipboard; // eax
  int v9; // eax
  unsigned int v10; // ebx
  void *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  v13 = 0LL;
  v4 = **a2;
  sub_18001757C(&v13);
  if ( v4(a2, &unk_180631E98, &v13) < 0 )
    goto LABEL_11;
  v12 = 0LL;
  EnterpriseIdForDataObject = EdpGetEnterpriseIdForDataObject(a1, &v12);
  v6 = v12;
  if ( v12 )
  {
    if ( EnterpriseIdForDataObject >= 0 )
    {
LABEL_7:
      v9 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v13 + 24LL))(v13, v6);
      v10 = v9;
      if ( v9 < 0 )
      {
        sub_1800D1940((int)retaddr, 610, (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h", v9);
        v6 = v12;
        goto LABEL_14;
      }
      if ( v12 )
        sub_18005EB70(v12);
LABEL_11:
      v10 = 0;
      goto LABEL_12;
    }
    LastError = GetLastError();
    sub_18005EB70(v6);
    SetLastError(LastError);
  }
  v12 = 0LL;
  EnterpriseIdForClipboard = EdpGetEnterpriseIdForClipboard(&v12);
  v6 = v12;
  if ( EnterpriseIdForClipboard >= 0 && v12 )
    goto LABEL_7;
  v10 = 0;
LABEL_14:
  if ( v6 )
    sub_18005EB70(v6);
LABEL_12:
  sub_18001757C(&v13);
  return v10;
}
