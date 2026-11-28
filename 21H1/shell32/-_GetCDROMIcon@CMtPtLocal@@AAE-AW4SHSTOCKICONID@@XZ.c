/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AAE?AW4SHSTOCKICONID@@XZ @ 0x69B583B6
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0 (-GetIcon@CMtPtLocal@@UAEIPAGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  int v2; // eax
  _DWORD *v3; // ecx
  int v4; // esi
  int v5; // edx
  unsigned int v6; // edi
  int v7; // ebx
  unsigned int v8; // edi

  v2 = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 244))(this);
  v3 = (_DWORD *)*((_DWORD *)this + 139);
  v4 = 0;
  v5 = -1;
  v6 = 0;
  if ( !v2 )
  {
    while ( (v3[7] & dword_69888700[v6]) != dword_69888700[v6] )
    {
      v6 += 3;
      ++v4;
      if ( v6 >= 42 )
        goto LABEL_17;
    }
    v5 = dword_69888704[3 * v4];
    goto LABEL_17;
  }
  v7 = 0;
  while ( (v3[11] & dword_69888808[v6]) != dword_69888808[v6] )
  {
    v6 += 3;
    ++v7;
    if ( v6 >= 18 )
      goto LABEL_7;
  }
  v5 = dword_6988880C[3 * v7];
LABEL_7:
  if ( v5 == -1 )
  {
    v8 = 0;
    while ( (v3[10] & dword_69888890[v8]) != dword_69888890[v8] )
    {
      v8 += 3;
      ++v4;
      if ( v8 >= 36 )
        goto LABEL_17;
    }
    v5 = dword_69888894[3 * v4];
LABEL_17:
    if ( v5 == -1 )
      return 11;
  }
  return v5;
}
