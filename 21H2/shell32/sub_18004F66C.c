/*
 * XREFs of sub_18004F66C @ 0x18004F66C
 * Callers:
 *     sub_18004D640 @ 0x18004D640 (sub_18004D640.c)
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18055C854 @ 0x18055C854 (sub_18055C854.c)
 *     sub_18055E60C @ 0x18055E60C (sub_18055E60C.c)
 *     sub_18055E8B0 @ 0x18055E8B0 (sub_18055E8B0.c)
 *     sub_18055EBD8 @ 0x18055EBD8 (sub_18055EBD8.c)
 *     sub_18055F3C8 @ 0x18055F3C8 (sub_18055F3C8.c)
 *     sub_180569CCC @ 0x180569CCC (sub_180569CCC.c)
 *     sub_18056A160 @ 0x18056A160 (sub_18056A160.c)
 *     sub_18056A4F8 @ 0x18056A4F8 (sub_18056A4F8.c)
 *     sub_18056B470 @ 0x18056B470 (sub_18056B470.c)
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 *     sub_18056C570 @ 0x18056C570 (sub_18056C570.c)
 *     sub_18056C738 @ 0x18056C738 (sub_18056C738.c)
 *     sub_180572064 @ 0x180572064 (sub_180572064.c)
 *     sub_180574560 @ 0x180574560 (sub_180574560.c)
 *     sub_180576440 @ 0x180576440 (sub_180576440.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004F66C(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  HWND v6; // rbx
  int v7; // eax

  v4 = *(_QWORD *)(a1 + 232);
  if ( a2 == v4 )
    return 0LL;
  if ( v4 )
    SendMessageW(*(HWND *)(v4 + 16), 0x45Eu, 0xFFFFFFFFFFFFFFFFuLL, 32LL);
  *(_QWORD *)(a1 + 232) = a2;
  if ( a2 )
  {
    v6 = *(HWND *)(a2 + 16);
    v7 = SendMessageW(v6, 0x447u, 0LL, 0LL);
    if ( v7 >= 0 )
      NotifyWinEvent(0x8005u, v6, -4, (v7 + 1) | (8 * *(_DWORD *)(*(_QWORD *)(a1 + 232) + 48LL)) & 0x80000000);
  }
  return 1LL;
}
