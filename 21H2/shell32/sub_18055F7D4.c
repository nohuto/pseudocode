/*
 * XREFs of sub_18055F7D4 @ 0x18055F7D4
 * Callers:
 *     sub_180055270 @ 0x180055270 (sub_180055270.c)
 *     sub_18055C854 @ 0x18055C854 (sub_18055C854.c)
 *     sub_18055D510 @ 0x18055D510 (sub_18055D510.c)
 *     sub_18055E2C0 @ 0x18055E2C0 (sub_18055E2C0.c)
 *     sub_18055E2D8 @ 0x18055E2D8 (sub_18055E2D8.c)
 *     sub_18055F528 @ 0x18055F528 (sub_18055F528.c)
 *     sub_18056A160 @ 0x18056A160 (sub_18056A160.c)
 * Callees:
 *     sub_18055E60C @ 0x18055E60C (sub_18055E60C.c)
 *     sub_18055E8B0 @ 0x18055E8B0 (sub_18055E8B0.c)
 *     sub_18056A1F4 @ 0x18056A1F4 (sub_18056A1F4.c)
 */

__int64 __fastcall sub_18055F7D4(__int64 a1, int a2, __int64 a3, int a4)
{
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // edx
  __int64 v10; // rcx
  int v11; // eax

  if ( !a3 )
  {
    v6 = *(_DWORD *)(a1 + 336);
    if ( !a2 )
    {
      if ( (v6 & 2) == 0 )
        return 1LL;
      if ( (v6 & 1) == 0 )
        IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 24, 0LL);
      goto LABEL_15;
    }
    if ( (v6 & 2) == 0 )
    {
      sub_18055E60C(a1, a4);
      v7 = *(_QWORD *)(a1 + 8);
      if ( (*(_DWORD *)(a1 + 336) & 0x10000) != 0 )
        IUnknown_OnFocusChangeIS(v7, a1 + 24, 1LL);
      else
        IUnknown_Exec(v7, &unk_180678548, 6LL, 0LL, 0LL, 0LL);
    }
    v8 = *(_DWORD *)(a1 + 336);
    if ( (v8 & 4) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 148);
      v10 = *(_QWORD *)(a1 + 232);
      *(_DWORD *)(a1 + 148) = -1;
      *(_DWORD *)(a1 + 336) = v8 & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 144) = v9;
      v11 = sub_18056A1F4(v10);
      if ( v11 < 0 )
      {
        MessageBeep(0);
        return 1LL;
      }
      if ( v11 != 1 )
        return 1LL;
LABEL_15:
      sub_18055E8B0(a1, a4);
    }
  }
  return 1LL;
}
