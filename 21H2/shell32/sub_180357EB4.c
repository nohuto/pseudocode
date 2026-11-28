/*
 * XREFs of sub_180357EB4 @ 0x180357EB4
 * Callers:
 *     sub_180351C20 @ 0x180351C20 (sub_180351C20.c)
 *     sub_1803521D0 @ 0x1803521D0 (sub_1803521D0.c)
 *     sub_180353188 @ 0x180353188 (sub_180353188.c)
 *     sub_180355220 @ 0x180355220 (sub_180355220.c)
 *     sub_1803563E8 @ 0x1803563E8 (sub_1803563E8.c)
 *     sub_180356F84 @ 0x180356F84 (sub_180356F84.c)
 *     sub_1803571C0 @ 0x1803571C0 (sub_1803571C0.c)
 *     sub_180357368 @ 0x180357368 (sub_180357368.c)
 *     sub_180357790 @ 0x180357790 (sub_180357790.c)
 *     sub_180357BFC @ 0x180357BFC (sub_180357BFC.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 *     sub_1803581BC @ 0x1803581BC (sub_1803581BC.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 */

__int64 __fastcall sub_180357EB4(__int64 a1)
{
  int v2; // esi
  int WindowTextLengthW; // eax
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 352));
  v5 = *(_DWORD *)(a1 + 632);
  v6 = WindowTextLengthW + 1;
  if ( v6 <= v5 )
    goto LABEL_4;
  v5 = v6 + 64;
  v2 = sub_180048650(v4, 1u, v6 + 64, &v8);
  if ( v2 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 624));
    *(_QWORD *)(a1 + 624) = v8;
    *(_DWORD *)(a1 + 632) = v5;
LABEL_4:
    GetWindowTextW(*(HWND *)(a1 + 352), *(LPWSTR *)(a1 + 624), v5);
  }
  return (unsigned int)v2;
}
