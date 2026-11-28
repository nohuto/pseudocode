/*
 * XREFs of sub_1803D0160 @ 0x1803D0160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_1800E0B54 @ 0x1800E0B54 (sub_1800E0B54.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 */

__int64 __fastcall sub_1803D0160(__int64 a1)
{
  void *v2; // rcx
  HWND v3; // rcx

  sub_1800E0B54(a1 - 16);
  v2 = *(void **)(a1 + 1184);
  *(_DWORD *)(a1 + 1104) = 0;
  if ( v2 )
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1801052A0, 0LL);
  *(_QWORD *)(a1 + 1184) = 0LL;
  v3 = *(HWND *)(a1 + 1264);
  if ( v3 && IsWindowVisible(v3) )
    sub_1800E2A50(a1 - 16, 0, 1);
  return 0LL;
}
