/*
 * XREFs of ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AAEJAAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6GKPAX@Z_NPAPAX@Z @ 0x1036DF5B
 * Callers:
 *     ?_InitializeProjectContract@CDevicesFlow@@AAEJXZ @ 0x1036FB20 (-_InitializeProjectContract@CDevicesFlow@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CDevicesFlow::_InitializeContract<ProjectFlow>(int this, void **a2, int a3, int a4, int a5)
{
  void **v5; // edi
  int v6; // ebx
  void *v7; // esi
  void *v9; // [esp-8h] [ebp-14h]

  v5 = a2;
  v6 = 0;
  if ( *a2 )
  {
    *((_BYTE *)*a2 + 12) = 0;
  }
  else
  {
    v7 = operator new(0x18u);
    if ( v7 )
    {
      memset(v7, 0, 0x18u);
      v5 = a2;
    }
    else
    {
      v7 = 0;
    }
    v9 = *v5;
    *v5 = 0;
    operator delete(v9);
    *v5 = v7;
    if ( v7 )
    {
      **(_BYTE **)(this + 88) = 1;
      *(_BYTE *)(*(_DWORD *)(this + 88) + 1) = 1;
      *(_BYTE *)(this + 80) = 1;
    }
    else
    {
      return -2147024882;
    }
  }
  return v6;
}
