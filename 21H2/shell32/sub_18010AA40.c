/*
 * XREFs of sub_18010AA40 @ 0x18010AA40
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_180108EC0 @ 0x180108EC0 (sub_180108EC0.c)
 *     sub_180211110 @ 0x180211110 (sub_180211110.c)
 *     sub_180211690 @ 0x180211690 (sub_180211690.c)
 * Callees:
 *     sub_1800CBBF0 @ 0x1800CBBF0 (sub_1800CBBF0.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18020C8C0 @ 0x18020C8C0 (sub_18020C8C0.c)
 *     sub_18021C528 @ 0x18021C528 (sub_18021C528.c)
 *     sub_18023DDE4 @ 0x18023DDE4 (sub_18023DDE4.c)
 *     sub_180533C30 @ 0x180533C30 (sub_180533C30.c)
 *     sub_180533DD0 @ 0x180533DD0 (sub_180533DD0.c)
 */

_UNKNOWN **__fastcall sub_18010AA40(__int64 a1, int a2)
{
  _UNKNOWN **result; // rax
  const WCHAR *v4; // rdx
  const WCHAR *v5; // r8
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  IUnknown *v9; // rcx
  int v10; // eax
  INT v11; // ecx
  INT v12; // [rsp+28h] [rbp-39h] BYREF
  __int64 v13; // [rsp+30h] [rbp-31h]
  _DWORD v14[28]; // [rsp+38h] [rbp-29h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh] BYREF

  result = &retaddr;
  if ( !*(_QWORD *)(a1 + 896) && (!*(_DWORD *)(a1 + 872) || a2) )
  {
    KillTimer(*(HWND *)(a1 + 632), 5uLL);
    v4 = &pszStart;
    v5 = &pszStart;
    if ( *(_QWORD *)(a1 + 1088) )
      v5 = *(const WCHAR **)(a1 + 1088);
    if ( *(_QWORD *)(a1 + 1080) )
      v4 = *(const WCHAR **)(a1 + 1080);
    result = (_UNKNOWN **)sub_18010AB08(a1, v4, v5, 0LL);
    if ( *(_DWORD *)(a1 + 880) )
    {
      if ( !*(_DWORD *)(a1 + 872) )
      {
        memset(v14, 0, sizeof(v14));
        v6 = sub_180533C30(*(_QWORD *)(a1 + 728), *(_QWORD *)(a1 + 144));
        v7 = *(_QWORD *)(a1 + 1104);
        v14[2] = v6;
        v14[10] = *(_DWORD *)(a1 + 448);
        v14[0] = 1;
        v14[6] = 0;
        v14[4] = 1;
        v14[8] = 1;
        v14[14] = sub_180533DD0(v7);
        v14[12] = 1;
        v8 = sub_18020C8C0(2LL);
        v9 = *(IUnknown **)(a1 + 144);
        v14[18] = v8;
        v14[16] = 1;
        v10 = sub_1800CBBF0(v9, &v12);
        v11 = v12;
        v14[20] = 1;
        if ( v10 < 0 )
          v11 = 0;
        v14[22] = v11;
        v14[26] = sub_18023DDE4(*(_QWORD *)(a1 + 552));
        v14[24] = 1;
        ((void (__fastcall *)(_QWORD, __int64, __int64, _DWORD *, INT, __int64))WinSqmAddToStream)(
          0LL,
          3387LL,
          7LL,
          v14,
          v12,
          v13);
      }
      result = (_UNKNOWN **)sub_18021C528((IUnknown *)a1);
      *(_DWORD *)(a1 + 880) = 0;
      *(_DWORD *)(a1 + 864) = 0;
      *(_DWORD *)(a1 + 1100) = 0;
    }
  }
  return result;
}
