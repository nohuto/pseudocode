/*
 * XREFs of ?Add@?$CSimpleArray@I@ATL@@QAEHAAI@Z @ 0x69AA76F4
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z @ 0x69AA977F (-_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ATL::CSimpleArray<unsigned int>::Add(int *this, _DWORD *a2)
{
  unsigned int v3; // esi
  unsigned int v4; // eax
  int v5; // ebx
  int v6; // eax
  _DWORD *v7; // edx

  v3 = this[1];
  v4 = v3 + 1;
  if ( (int)(v3 + 1) <= 0 )
    return 0;
  if ( v3 == this[2] )
  {
    if ( v3 < 0x20000000 )
    {
      v5 = this[2] ? 2 * v3 : 1;
      v6 = __o_realloc(*this, 4 * v5);
      if ( v6 )
      {
        *this = v6;
        v4 = v3 + 1;
        this[2] = v5;
        goto LABEL_9;
      }
    }
    return 0;
  }
LABEL_9:
  this[1] = v4;
  v7 = (_DWORD *)(*this + 4 * v3);
  if ( v7 )
    *v7 = *a2;
  return 1;
}
