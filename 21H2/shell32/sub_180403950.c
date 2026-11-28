/*
 * XREFs of sub_180403950 @ 0x180403950
 * Callers:
 *     sub_1803FBE20 @ 0x1803FBE20 (sub_1803FBE20.c)
 *     sub_1803FBF00 @ 0x1803FBF00 (sub_1803FBF00.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180403950(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v2; // r10
  int v3; // edi
  __int64 v4; // rcx

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 12));
  v3 = v2[8] & 4;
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
