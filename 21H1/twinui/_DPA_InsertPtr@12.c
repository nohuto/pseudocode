/*
 * XREFs of _DPA_InsertPtr@12 @ 0x1011F220
 * Callers:
 *     ?AppendPtr@?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QAEJPAUImmersiveMonitorInfo@@PAH@Z @ 0x10124A8B (-AppendPtr@-$CDPA_Base@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondition@@PAH@Z @ 0x101D4609 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondit.c)
 *     ?_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z @ 0x103EC04B (-_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     _DPA_Grow@8 @ 0x1011F289 (_DPA_Grow@8.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __stdcall DPA_InsertPtr(HDPA hdpa, int i, void *p)
{
  signed int v3; // edi
  int result; // eax
  size_t v5; // [esp-4h] [ebp-10h]
  unsigned int v6; // [esp+0h] [ebp-Ch]
  unsigned int *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+4h] [ebp-8h]
  unsigned int v9; // [esp+8h] [ebp-4h] BYREF

  if ( !hdpa )
    return -1;
  v3 = i;
  if ( i < 0 )
    return -1;
  if ( i > *(_DWORD *)hdpa )
    v3 = *(_DWORD *)hdpa;
  if ( (SizeTAdd(1, *(_DWORD *)hdpa, (int *)&v9, v6, v7) & 0x80000000) != 0
    || *((int *)hdpa + 3) < 0
    || v9 > *((_DWORD *)hdpa + 3) && !DPA_Grow((HDPA)HIDWORD(v5), v8) )
  {
    return -1;
  }
  if ( v3 < *(_DWORD *)hdpa )
  {
    LODWORD(v5) = 4 * (*(_DWORD *)hdpa - v3);
    memmove((void *)(*((_DWORD *)hdpa + 1) + 4 * v3 + 4), (const void *)(*((_DWORD *)hdpa + 1) + 4 * v3), v5);
  }
  result = v3;
  *(_DWORD *)(*((_DWORD *)hdpa + 1) + 4 * v3) = p;
  ++*(_DWORD *)hdpa;
  return result;
}
