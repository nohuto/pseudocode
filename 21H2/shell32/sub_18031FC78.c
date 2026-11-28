/*
 * XREFs of sub_18031FC78 @ 0x18031FC78
 * Callers:
 *     sub_1803206F0 @ 0x1803206F0 (sub_1803206F0.c)
 *     sub_1803208D0 @ 0x1803208D0 (sub_1803208D0.c)
 *     sub_180320AC0 @ 0x180320AC0 (sub_180320AC0.c)
 *     sub_180320CA0 @ 0x180320CA0 (sub_180320CA0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031FC78(__int64 **a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x18uLL);
  if ( v5 )
  {
    v6 = *a1;
    *v5 = &off_1805CA7E8;
    v5[2] = 0LL;
    if ( v6 )
    {
      v7 = *v6;
      *v6 = 0LL;
      v5[2] = v7;
    }
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
    v8 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v5)(v5, &stru_1806230E0, a3);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v8;
}
