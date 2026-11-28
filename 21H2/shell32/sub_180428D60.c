/*
 * XREFs of sub_180428D60 @ 0x180428D60
 * Callers:
 *     sub_180313818 @ 0x180313818 (sub_180313818.c)
 *     sub_1803139AC @ 0x1803139AC (sub_1803139AC.c)
 *     sub_180313B08 @ 0x180313B08 (sub_180313B08.c)
 *     sub_180355ABC @ 0x180355ABC (sub_180355ABC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180428D60(_QWORD *a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  __int64 v5; // rsi
  void (__fastcall *v6)(__int64, _QWORD); // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v3 = 0;
  switch ( a3 )
  {
    case 9:
      goto LABEL_5;
    case 13:
      (*(void (__fastcall **)(_QWORD *))(*a1 + 64LL))(a1);
      v9 = a1[10];
      if ( v9 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 0LL);
      return 1;
    case 27:
      (*(void (__fastcall **)(_QWORD *))(*a1 + 72LL))(a1);
      v8 = a1[10];
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
      return 1;
    case 117:
LABEL_5:
      (*(void (__fastcall **)(_QWORD *))(*a1 + 64LL))(a1);
      v5 = a1[10];
      if ( v5 )
      {
        v6 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL);
        LOBYTE(v3) = GetKeyState(16) >= 0;
        v6(v5, v3);
      }
      return 1;
  }
  return v3;
}
