/*
 * XREFs of ?_FillColumnsFromPropString@CListViewHost@@AAEJPBGQAIQAHPAI@Z @ 0x69C049C6
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x6992D4A0 (-_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetListViewFlagsFromPropertyDescription@@YGXPAUIPropertyDescription@@HPAH@Z @ 0x69B49688 (-GetListViewFlagsFromPropertyDescription@@YGXPAUIPropertyDescription@@HPAH@Z.c)
 */

HRESULT __thiscall CListViewHost::_FillColumnsFromPropString(
        CListViewHost *this,
        const unsigned __int16 *pszPropList,
        char *a3,
        char *a4,
        unsigned int *a5)
{
  unsigned int *v5; // ebx
  unsigned int v6; // edi
  HRESULT result; // eax
  int v8; // edx
  struct IPropertyDescription *v9; // ebx
  int (__thiscall *v10)(_DWORD, _DWORD, _DWORD, _BYTE *, char *); // ecx
  int v11; // [esp+0h] [ebp-58h]
  int *v12; // [esp+4h] [ebp-54h]
  HRESULT v13; // [esp+Ch] [ebp-4Ch]
  int v14; // [esp+10h] [ebp-48h]
  void *ppv; // [esp+24h] [ebp-34h] BYREF
  void *v17; // [esp+28h] [ebp-30h] BYREF
  _BYTE v18[20]; // [esp+2Ch] [ebp-2Ch] BYREF
  unsigned int v19[5]; // [esp+40h] [ebp-18h] BYREF

  v5 = a5;
  v6 = 0;
  result = PSGetPropertyDescriptionListFromString(pszPropList, &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v13 = result;
  if ( result >= 0 )
  {
    v8 = 0;
    if ( *a5 )
    {
      v9 = (struct IPropertyDescription *)a4;
      do
      {
        v14 = v8 + 1;
        if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)ppv + 16))(
               *(_DWORD *)(*(_DWORD *)ppv + 16),
               ppv,
               v8,
               &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v17) )
        {
          break;
        }
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 12))(
               *(_DWORD *)(*(_DWORD *)v17 + 12),
               v17,
               v19) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *))(**((_DWORD **)this + 156) + 112))(
            *(_DWORD *)(**((_DWORD **)this + 156) + 112),
            *((_DWORD *)this + 156),
            v19,
            v18);
          v10 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _BYTE *, char *))(**((_DWORD **)this + 156) + 108);
          if ( v10(v10, *((_DWORD *)this + 156), 0, v18, (char *)v9 + a3 - a4) >= 0 )
          {
            if ( a4 )
              GetListViewFlagsFromPropertyDescription(15728640, (int)v17, v9, v11, v12);
            ++v6;
            ++v9;
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
        v8 = v14;
      }
      while ( v6 < *a5 );
      v5 = a5;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    result = v13;
  }
  *v5 = v6;
  return result;
}
