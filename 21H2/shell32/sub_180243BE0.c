/*
 * XREFs of sub_180243BE0 @ 0x180243BE0
 * Callers:
 *     sub_180243124 @ 0x180243124 (sub_180243124.c)
 *     sub_18044A340 @ 0x18044A340 (sub_18044A340.c)
 * Callees:
 *     sub_1802457BC @ 0x1802457BC (sub_1802457BC.c)
 *     sub_180245838 @ 0x180245838 (sub_180245838.c)
 *     sub_180245A54 @ 0x180245A54 (sub_180245A54.c)
 */

__int64 __fastcall sub_180243BE0(__int64 a1, WCHAR *a2, DWORD a3, BOOL *a4)
{
  WCHAR *v4; // r14
  BOOL VolumeInformationW; // ebp
  unsigned int v10; // edi

  v4 = (WCHAR *)(a1 + 148);
  *(_WORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_WORD *)(a1 + 668) = 0;
  *(_QWORD *)(a1 + 124) = 0LL;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 832) = 1;
  VolumeInformationW = 0;
  *(_QWORD *)(a1 + 688) = 0LL;
  *(_DWORD *)(a1 + 788) = 0;
  *(_DWORD *)(a1 + 840) = 0;
  v10 = sub_180245A54();
  if ( !v10 )
  {
    sub_1802457BC(a1);
    sub_180245838(a1);
    if ( *(_DWORD *)(a1 + 788) )
      VolumeInformationW = GetVolumeInformationW((LPCWSTR)(a1 + 670), v4, 0x104u, 0LL, 0LL, 0LL, a2, a3);
    else
      v10 = -2147219719;
  }
  if ( a4 )
    *a4 = VolumeInformationW;
  return v10;
}
