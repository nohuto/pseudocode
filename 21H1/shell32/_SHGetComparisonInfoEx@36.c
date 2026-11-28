/*
 * XREFs of _SHGetComparisonInfoEx@36 @ 0x69AF1A4A
 * Callers:
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@PAPAU1@@Z @ 0x69AF074A (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@.c)
 *     ?ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1974 (-ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HAB.c)
 *     ?_GetWholePropertyCondition@@YGJPAUICondition@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69CC2602 (-_GetWholePropertyCondition@@YGJPAUICondition@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHGetComparisonInfoEx(
        _DWORD **a1,
        _DWORD *a2,
        _DWORD *a3,
        PROPVARIANT *a4,
        LPVOID *a5,
        LPVOID *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9)
{
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int v13; // [esp+10h] [ebp-34h]
  int v15; // [esp+1Ch] [ebp-28h]
  int v16; // [esp+34h] [ebp-10h]
  int v17; // [esp+38h] [ebp-Ch]
  void *v18; // [esp+3Ch] [ebp-8h] BYREF

  v9 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
         &v18);
  if ( v9 < 0 )
    goto LABEL_33;
  v15 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *, _DWORD *, PROPVARIANT *))(*(_DWORD *)v18 + 64))(
          *(_DWORD *)(*(_DWORD *)v18 + 64),
          v18,
          a2,
          a3,
          a4);
  if ( a5 )
    v17 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v18 + 44))(
            *(_DWORD *)(*(_DWORD *)v18 + 44),
            v18,
            a5);
  else
    v17 = 0;
  if ( a6 )
    v16 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v18 + 60))(
            *(_DWORD *)(*(_DWORD *)v18 + 60),
            v18,
            a6);
  else
    v16 = 0;
  v10 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *, _DWORD *, _DWORD *))(*(_DWORD *)v18 + 52))(
          *(_DWORD *)(*(_DWORD *)v18 + 52),
          v18,
          a7,
          a8,
          a9);
  v13 = v10;
  if ( v15 < 0 || v17 < 0 || v16 < 0 || v10 < 0 )
  {
    if ( a4 )
      PropVariantClear(a4);
    if ( a5 )
      CoTaskMemFree(*a5);
    if ( a6 )
      CoTaskMemFree(*a6);
    if ( a7 && *a7 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a7 + 8))(*(_DWORD *)(*(_DWORD *)*a7 + 8), *a7);
    if ( a8 && *a8 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a8 + 8))(*(_DWORD *)(*(_DWORD *)*a8 + 8), *a8);
    if ( a9 && *a9 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a9 + 8))(*(_DWORD *)(*(_DWORD *)*a9 + 8), *a9);
    v11 = v15;
    if ( v15 >= 0 && (v11 = v17, v17 >= 0) )
    {
      v9 = v16;
      if ( v16 >= 0 )
        v9 = v13;
    }
    else
    {
      v9 = v11;
    }
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
  if ( v9 < 0 )
  {
LABEL_33:
    if ( a2 )
    {
      *a2 = 0;
      a2[1] = 0;
      a2[2] = 0;
      a2[3] = 0;
      a2[4] = 0;
    }
    if ( a3 )
      *a3 = 0;
    if ( a4 )
    {
      *(_DWORD *)&a4->vt = 0;
      a4->decVal.Hi32 = 0;
      a4->lVal = 0;
      a4->hVal.HighPart = 0;
    }
    if ( a5 )
      *a5 = 0;
    if ( a6 )
      *a6 = 0;
    if ( a7 )
      *a7 = 0;
    if ( a8 )
      *a8 = 0;
    if ( a9 )
      *a9 = 0;
  }
  return v9;
}
