/*
 * XREFs of ?_MatchMenuItem@COpenWithMenu@@IAEJGPAJ@Z @ 0x69BA561A
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EAGJIIJPAJ@Z @ 0x69BA44B0 (-HandleMenuMsg2@COpenWithMenu@@EAGJIIJPAJ@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _MenuCharMatch@12 @ 0x69A65CE5 (_MenuCharMatch@12.c)
 */

int __thiscall COpenWithMenu::_MatchMenuItem(HMENU *this, unsigned __int16 a2, int *a3)
{
  int v4; // ebx
  int v5; // edi
  int MenuItemCount; // eax
  UINT v7; // esi
  int v8; // esi
  struct _DPA *v9; // ecx
  int v10; // edx
  PCWSTR *Ptr; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // esi
  struct _DPA *v15; // eax
  int v16; // ecx
  PCWSTR *v17; // eax
  int v18; // ecx
  size_t v19; // [esp-4h] [ebp-5Ch]
  int v21; // [esp+18h] [ebp-40h]
  int v22; // [esp+1Ch] [ebp-3Ch]
  signed int v23; // [esp+20h] [ebp-38h]
  tagMENUITEMINFOW mii; // [esp+24h] [ebp-34h] BYREF

  if ( !a3 )
    return 1;
  v22 = -1;
  v4 = 0;
  v5 = -1;
  v21 = 0;
  MenuItemCount = GetMenuItemCount(this[7]);
  v23 = MenuItemCount;
  v7 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      LODWORD(v19) = 44;
      mii.cbSize = 48;
      memset(&mii.fMask, 0, v19);
      mii.fMask = 1;
      if ( GetMenuItemInfoW(this[7], v7, 1024, &mii) )
      {
        if ( SLOBYTE(mii.fState) < 0 )
          break;
      }
      MenuItemCount = v23;
      if ( (int)++v7 >= v23 )
        goto LABEL_9;
    }
    MenuItemCount = v23;
    v22 = v7;
  }
LABEL_9:
  v8 = v22 + 1;
  if ( v22 + 1 >= MenuItemCount )
    goto LABEL_22;
  while ( 1 )
  {
    v9 = (struct _DPA *)this[10];
    if ( v9 )
      v10 = *(_DWORD *)v9;
    else
      v10 = 0;
    if ( v8 >= v10 )
      goto LABEL_18;
    LODWORD(v19) = v8;
    Ptr = (PCWSTR *)g_pfn_DPA_GetPtr(v9, v19);
    if ( MenuCharMatch(Ptr[2], a2, v12) )
      break;
LABEL_17:
    MenuItemCount = v23;
LABEL_18:
    if ( ++v8 >= MenuItemCount )
    {
      v13 = 0;
      goto LABEL_20;
    }
  }
  if ( v5 == -1 )
  {
    v5 = v8;
    goto LABEL_17;
  }
  v13 = 1;
  v21 = 1;
LABEL_20:
  if ( v5 != -1 && v13 )
    goto LABEL_33;
LABEL_22:
  v14 = 0;
  if ( v22 < 0 )
  {
LABEL_32:
    v13 = v21;
    goto LABEL_33;
  }
  while ( 2 )
  {
    v15 = (struct _DPA *)this[10];
    if ( v15 )
      v16 = *(_DWORD *)v15;
    else
      v16 = 0;
    if ( v14 >= v16 || (LODWORD(v19) = v14, v17 = (PCWSTR *)g_pfn_DPA_GetPtr(v15, v19), !MenuCharMatch(v17[2], a2, v18)) )
    {
LABEL_31:
      if ( ++v14 > v22 )
        goto LABEL_32;
      continue;
    }
    break;
  }
  if ( v5 == -1 )
  {
    v5 = v14;
    goto LABEL_31;
  }
  v13 = 1;
LABEL_33:
  if ( v5 != -1 )
    v4 = (unsigned __int16)v5 | (((v13 != 0) + 2) << 16);
  *a3 = v4;
  return 0;
}
