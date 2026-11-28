/*
 * XREFs of sub_1800FAEF8 @ 0x1800FAEF8
 * Callers:
 *     sub_1800FAEB0 @ 0x1800FAEB0 (sub_1800FAEB0.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800B8B04 @ 0x1800B8B04 (sub_1800B8B04.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800FAEF8(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx

  *a1 = off_1805C2A68;
  a1[1] = off_1805C2A48;
  sub_1800B8B04((__int64)(a1 + 10));
  sub_1800B8B04((__int64)(a1 + 15));
  v2 = (void *)a1[21];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1803D9E30, 0LL);
    a1[21] = 0LL;
  }
  v3 = a1[6];
  a1[6] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (void *)a1[21];
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    a1[21] = 0LL;
    sub_180054C10(0LL);
    a1[21] = 0LL;
  }
}
