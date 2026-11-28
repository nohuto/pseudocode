/*
 * XREFs of ?_BuildPropertyChangeArray@CSummaryPage@@AAEJPAPAUIPropertyChangeArray@@@Z @ 0x69B406B4
 * Callers:
 *     ?_RemoveProperties@CSummaryPage@@AAEJXZ @ 0x69B41541 (-_RemoveProperties@CSummaryPage@@AAEJXZ.c)
 *     ?_Save@CSummaryPage@@AAEJXZ @ 0x69B418C7 (-_Save@CSummaryPage@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z @ 0x69B40A10 (-_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z.c)
 */

HRESULT __thiscall CSummaryPage::_BuildPropertyChangeArray(CSummaryPage *this, struct IPropertyChangeArray **a2)
{
  struct PROPLISTVIEWDATA *v2; // esi
  HRESULT v4; // ebx
  int v5; // ebx
  int ItemData; // eax
  int v7; // edi
  struct PROPLISTVIEWDATA *v8; // eax
  void *v9; // ecx
  HWND v11; // [esp-10h] [ebp-6Ch]
  void *v12; // [esp-4h] [ebp-60h]
  LPARAM v13; // [esp+0h] [ebp-5Ch]
  LPARAM v14; // [esp+0h] [ebp-5Ch]
  BOOL v15; // [esp+14h] [ebp-48h]
  int v17; // [esp+1Ch] [ebp-40h]
  struct PROPLISTVIEWDATA *v18; // [esp+20h] [ebp-3Ch] BYREF
  struct PROPLISTVIEWDATA *v19; // [esp+24h] [ebp-38h] BYREF
  void *ppv; // [esp+28h] [ebp-34h] BYREF
  PROPERTYKEY key; // [esp+2Ch] [ebp-30h] BYREF
  PROPVARIANT propvar; // [esp+40h] [ebp-1Ch] BYREF

  v2 = 0;
  *a2 = 0;
  v4 = -2147221502;
  v11 = (HWND)*((_DWORD *)this + 12);
  v18 = 0;
  v17 = SendMessageW(v11, 0x1004u, 0LL, v13);
  if ( v17 == -1 )
    return v4;
  v4 = PSCreatePropertyChangeArray(0, 0, 0, 0, &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, &ppv);
  if ( v4 < 0 )
    return v4;
  if ( *((_DWORD *)this + 6) != 1 )
  {
    memset(&propvar, 0, sizeof(propvar));
    v7 = 0;
    v15 = IsDlgButtonChecked(*((HWND *)this + 11), 274) == 1;
    while ( 1 )
    {
      if ( v7 >= v17 )
        goto LABEL_24;
      if ( CSummaryPage::_GetItemData(this, v7, &v18) >= 0 )
      {
        v8 = v18;
        if ( *((_BYTE *)v18 + 22) )
        {
          if ( v15 )
            goto LABEL_20;
          if ( (unsigned int)SendMessageW(
                               (HWND)*((_DWORD *)this + 12),
                               0x102Cu,
                               (unsigned int)v7 | 0xF00000000000LL,
                               v14) >> 12 != 1 )
            break;
        }
      }
LABEL_23:
      ++v7;
      if ( v4 < 0 )
        goto LABEL_24;
    }
    v8 = v18;
LABEL_20:
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD, PROPERTYKEY *))(**(_DWORD **)v8 + 12))(
           *(_DWORD *)(**(_DWORD **)v8 + 12),
           *(_DWORD *)v8,
           &key);
    if ( v4 >= 0 )
    {
      v4 = PSCreateSimplePropertyChange(
             PKA_SET,
             &key,
             &propvar,
             &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
             (void **)&v19);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, struct PROPLISTVIEWDATA *))(*(_DWORD *)ppv + 24))(
               *(_DWORD *)(*(_DWORD *)ppv + 24),
               ppv,
               v19);
        (*(void (__thiscall **)(_DWORD, struct PROPLISTVIEWDATA *))(*(_DWORD *)v19 + 8))(
          *(_DWORD *)(*(_DWORD *)v19 + 8),
          v19);
      }
    }
    goto LABEL_23;
  }
  v5 = 0;
  do
  {
    if ( (int)v2 >= v17 )
      break;
    ItemData = CSummaryPage::_GetItemData(this, (int)v2, &v19);
    if ( ItemData >= 0 && *((_BYTE *)v19 + 20) )
    {
      v5 = 1;
      if ( *((_DWORD *)v19 + 3) )
      {
        ItemData = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppv + 24))(
                     *(_DWORD *)(*(_DWORD *)ppv + 24),
                     ppv,
                     *((_DWORD *)v19 + 3));
        v2 = v18;
      }
      else
      {
        ItemData = -2147418113;
      }
    }
    v2 = (struct PROPLISTVIEWDATA *)((char *)v2 + 1);
    v18 = v2;
  }
  while ( ItemData >= 0 );
  v4 = v5 != 0 ? 0 : -2147221502;
LABEL_24:
  if ( v4 >= 0 )
  {
    v9 = ppv;
    v12 = ppv;
    *a2 = (struct IPropertyChangeArray *)ppv;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v12);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v4;
}
