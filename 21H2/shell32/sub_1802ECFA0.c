/*
 * XREFs of sub_1802ECFA0 @ 0x1802ECFA0
 * Callers:
 *     sub_180157CD0 @ 0x180157CD0 (sub_180157CD0.c)
 *     sub_180157CE0 @ 0x180157CE0 (sub_180157CE0.c)
 *     sub_1802EC820 @ 0x1802EC820 (sub_1802EC820.c)
 *     sub_1802ED020 @ 0x1802ED020 (sub_1802ED020.c)
 *     sub_180408BA0 @ 0x180408BA0 (sub_180408BA0.c)
 *     sub_180409E10 @ 0x180409E10 (sub_180409E10.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802ECFA0(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v2; // r10
  int v3; // edi
  __int64 v4; // rcx

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 68));
  v3 = v2[22] & 4;
  if ( v1 )
  {
    if ( !v3 && v1 == 1 )
    {
      v4 = qword_180701B38;
LABEL_8:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v2 + 56LL))(v2, 1LL);
    if ( v3 )
    {
      v4 = qword_180701B38;
      if ( qword_180701B38 )
        goto LABEL_8;
    }
  }
  return v1;
}
