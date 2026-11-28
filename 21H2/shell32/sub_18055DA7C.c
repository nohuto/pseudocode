/*
 * XREFs of sub_18055DA7C @ 0x18055DA7C
 * Callers:
 *     sub_18004F594 @ 0x18004F594 (sub_18004F594.c)
 *     sub_18055E8B0 @ 0x18055E8B0 (sub_18055E8B0.c)
 * Callees:
 *     sub_18005D640 @ 0x18005D640 (sub_18005D640.c)
 *     sub_18055DE1C @ 0x18055DE1C (sub_18055DE1C.c)
 */

__int64 __fastcall sub_18055DA7C(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rbp
  unsigned int v7; // esi
  _DWORD *v8; // rcx
  int v9; // eax

  v2 = 0;
  if ( a2 == *(_QWORD *)(a1 + 552) && *(_QWORD *)a1 )
  {
    v4 = *(int *)(a1 + 16);
    v5 = *(_QWORD *)(a1 + 24);
    v6 = 6 * v4;
    v7 = v4 - 1;
    v8 = *(_DWORD **)(v5 + 48 * v4 - 48);
    if ( v8 )
    {
      sub_18005D640(v8);
      *(_QWORD *)(v5 + 8 * v6 - 48) = 0LL;
    }
    FDSA_DeleteItem(a1 + 16, v7);
    if ( !v7 )
    {
      v9 = *(_DWORD *)(a1 + 520);
      if ( (v9 & 4) != 0 )
      {
        sub_18055DE1C(a1, 0LL, 0LL);
        v9 = *(_DWORD *)(a1 + 520);
      }
      *(_DWORD *)(a1 + 520) = v9 & 0xFFFFFFFC;
      if ( *(_QWORD *)(a1 + 8) && GetCapture() == *(HWND *)(a1 + 8) )
        ReleaseCapture();
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    return v7;
  }
  return v2;
}
