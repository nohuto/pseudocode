/*
 * XREFs of _EnumPropertySheets@16 @ 0x69A16F8E
 * Callers:
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall EnumPropertySheets(int a1, int a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // esi
  bool v5; // zf
  int *v6; // eax
  _DWORD *result; // eax
  HINSTANCE v8; // eax

  v4 = a3;
  v5 = a3 == 5;
  if ( a3 >= 5 )
  {
LABEL_6:
    result = (_DWORD *)pslHead;
    if ( !v5 )
      result = *(_DWORD **)v4;
    while ( 1 )
    {
      if ( !result || (unsigned int)result > offHighestSheetLink || result[2] != 20554 )
        return 0;
      if ( result[3] <= a2 )
        break;
      result = (_DWORD *)*result;
    }
    qmemcpy(a4, result + 4, 0x38u);
    a4[7] = a1;
  }
  else
  {
    v6 = &dword_6981FA3C[3 * a3];
    while ( *v6 > a2 )
    {
      ++v4;
      v6 += 3;
      if ( v4 >= 5 )
      {
        v5 = v4 == 5;
        goto LABEL_6;
      }
    }
    if ( a4 )
    {
      a4[1] = 0;
      v8 = g_hinst;
      *a4 = 56;
      a4[2] = v8;
      a4[3] = aPSInfo[3 * v4];
      a4[6] = *(&off_6981FA38 + 3 * v4);
      a4[7] = a1;
    }
    return (_DWORD *)(v4 + 1);
  }
  return result;
}
