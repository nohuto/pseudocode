/*
 * XREFs of PciInitializeHotPlugEventMap @ 0x1C0067930
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C003FFD8 (ExpressBridgeProcessNewHotPlugController.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciInitializeHotPlugEventMap(__int64 a1)
{
  char v1; // al
  __int64 result; // rax

  v1 = 0;
  *(_OWORD *)(a1 + 216) = 0LL;
  *(_OWORD *)(a1 + 232) = 0LL;
  *(_OWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  if ( *(_BYTE *)(a1 + 208) )
  {
    if ( *(_BYTE *)(a1 + 209) )
    {
      *(_DWORD *)(a1 + 232) = 6;
      v1 = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 232) = 4;
    }
  }
  if ( *(_BYTE *)(a1 + 210) )
  {
    if ( v1 )
    {
      *(_DWORD *)(a1 + 224) = 2;
      *(_DWORD *)(a1 + 228) = 1;
      goto LABEL_12;
    }
    *(_DWORD *)(a1 + 224) = 5;
    v1 = 1;
    *(_DWORD *)(a1 + 228) = 3;
  }
  if ( v1 )
  {
    *(_DWORD *)(a1 + 216) = 2;
    *(_DWORD *)(a1 + 220) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 216) = 5;
    *(_DWORD *)(a1 + 220) = 3;
  }
LABEL_12:
  result = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(result + 177) )
  {
    *(_DWORD *)(a1 + 240) = 8;
    *(_DWORD *)(a1 + 244) = 7;
  }
  *(_DWORD *)(a1 + 248) = 9;
  return result;
}
