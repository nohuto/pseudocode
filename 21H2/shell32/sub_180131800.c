/*
 * XREFs of sub_180131800 @ 0x180131800
 * Callers:
 *     sub_18012F39C @ 0x18012F39C (sub_18012F39C.c)
 *     sub_18012F9A0 @ 0x18012F9A0 (sub_18012F9A0.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 *     sub_18015CEB0 @ 0x18015CEB0 (sub_18015CEB0.c)
 *     sub_18015CEC0 @ 0x18015CEC0 (sub_18015CEC0.c)
 *     sub_18015CED0 @ 0x18015CED0 (sub_18015CED0.c)
 *     sub_18015CEE0 @ 0x18015CEE0 (sub_18015CEE0.c)
 *     sub_18015CEF0 @ 0x18015CEF0 (sub_18015CEF0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180131800(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 148));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v2 + 8) + 80LL))(v2 + 8, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
