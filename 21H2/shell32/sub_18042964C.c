/*
 * XREFs of sub_18042964C @ 0x18042964C
 * Callers:
 *     sub_1804288D4 @ 0x1804288D4 (sub_1804288D4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042964C(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rsi
  HINSTANCE v7; // r8
  __int64 v8; // rcx

  v6 = 0LL;
  AcquireSRWLockExclusive(&stru_1807071C0);
  if ( !a3 )
  {
LABEL_5:
    if ( qword_1807071D0 )
    {
      if ( !a3 && (_QWORD *)qword_1807071C8 != a1 )
        goto LABEL_14;
      UnhookWindowsHookEx(qword_1807071D0);
      qword_1807071D0 = 0LL;
      a1[39] = 0LL;
      v6 = qword_1807071C8;
      qword_1807071C8 = 0LL;
    }
    goto LABEL_9;
  }
  if ( qword_1807071D0 )
  {
    if ( (_QWORD *)qword_1807071C8 == a1 && a1[39] == a2 )
      goto LABEL_14;
    goto LABEL_5;
  }
LABEL_9:
  if ( a3 )
  {
    qword_1807071C8 = (__int64)a1;
    (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    v7 = hInstance;
    a1[39] = a2;
    qword_1807071D0 = SetWindowsHookExW(7, sub_18042A460, v7, 0);
    if ( !qword_1807071D0 )
    {
      v8 = qword_1807071C8;
      a3 = 0;
      qword_1807071C8 = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      a1[39] = 0LL;
    }
  }
LABEL_14:
  ReleaseSRWLockExclusive(&stru_1807071C0);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return a3;
}
