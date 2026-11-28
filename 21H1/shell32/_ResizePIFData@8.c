/*
 * XREFs of _ResizePIFData@8 @ 0x69A1929C
 * Callers:
 *     _AddGroupData@16 @ 0x69A177E6 (_AddGroupData@16.c)
 *     _GetPIFData@8 @ 0x69A17D8C (_GetPIFData@8.c)
 *     _InitProperties@8 @ 0x69A18063 (_InitProperties@8.c)
 *     _RemoveGroupData@8 @ 0x69A1911F (_RemoveGroupData@8.c)
 * Callees:
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 */

int __fastcall ResizePIFData(int a1, int a2)
{
  int v3; // edi
  unsigned int v4; // ebx
  HLOCAL v5; // ecx
  BOOL v6; // eax
  _BYTE v8[12]; // [esp-4h] [ebp-14h]
  const char *v9; // [esp+8h] [ebp-8h]
  int v10; // [esp+Ch] [ebp-4h]

  v3 = *(_DWORD *)(a1 + 20);
  v10 = v3;
  v4 = v3 + a2;
  if ( v3 + a2 < v3 == a2 > 0 )
    return -1;
  if ( *(_DWORD *)(a1 + 28) || v3 )
  {
    if ( v3 == 369 )
    {
      v3 = 391;
      v4 += 22;
    }
    v5 = LocalReAlloc(*(HLOCAL *)(a1 + 28), v4 | 0x4200000000LL, *(UINT *)&v8[4]);
    v6 = v10 == 369;
  }
  else
  {
    *(_DWORD *)v8 = a2;
    v5 = LocalAlloc(0x40u, *(SIZE_T *)v8);
    v6 = v4 >= 0x187;
  }
  if ( !v5 )
    return -1;
  ++*(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 20) = v4;
  *(_DWORD *)(a1 + 28) = v5;
  if ( v6 )
  {
    StringCchCopyA((STRSAFE_LPSTR)"MICROSOFT PIFEX", *(size_t *)&v8[4], v9);
    *(_WORD *)(*(_DWORD *)(a1 + 28) + 385) = -1;
    *(_WORD *)(*(_DWORD *)(a1 + 28) + 387) = 0;
    *(_WORD *)(*(_DWORD *)(a1 + 28) + 389) = 369;
  }
  return v3;
}
