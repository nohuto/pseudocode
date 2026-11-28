/*
 * XREFs of ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QBEHPBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6GH00J@ZJI@Z @ 0x698D175F
 * Callers:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z @ 0x698D15B9 (-_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z.c)
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z @ 0x698D16A0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(
        HDSA *this,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6)
{
  int v6; // esi
  int v7; // eax
  int v8; // ebx
  int v9; // ecx
  int v10; // eax
  int v11; // edi
  int v13; // [esp+Ch] [ebp-Ch]
  int v14; // [esp+10h] [ebp-8h]
  int v15; // [esp+10h] [ebp-8h]
  HDSA *v16; // [esp+14h] [ebp-4h]

  v6 = 0;
  v16 = this;
  if ( *this )
  {
    v7 = *(_DWORD *)*this;
    v14 = v7;
  }
  else
  {
    v7 = 0;
    v14 = 0;
  }
  if ( (a6 & 1) == 0 )
  {
    if ( v7 > 0 )
    {
      do
      {
        if ( *(_DWORD *)(a2 + 8) == *((_DWORD *)g_pfn_DSA_GetItemPtr(*this, v6) + 2) )
          return v6;
        this = v16;
        ++v6;
      }
      while ( v6 < v14 );
    }
    return -1;
  }
  v8 = -1;
  v9 = 0;
  v10 = v7 - 1;
  v15 = 0;
  v11 = 0;
  v13 = v10;
  if ( v10 < 0 )
  {
LABEL_8:
    if ( (a6 & 6) != 0 )
    {
      v8 = v9;
      if ( v6 <= 0 )
        return v11;
    }
    return v8;
  }
  while ( 1 )
  {
    v11 = (v9 + v10) / 2;
    v6 = *(_DWORD *)(a2 + 8) - *((_DWORD *)g_pfn_DSA_GetItemPtr(*v16, v11) + 2);
    if ( v6 >= 0 )
      break;
    v9 = v15;
    v10 = v11 - 1;
    v13 = v11 - 1;
LABEL_7:
    if ( v9 > v10 )
      goto LABEL_8;
  }
  if ( v6 > 0 )
  {
    v10 = v13;
    v9 = v11 + 1;
    v15 = v11 + 1;
    goto LABEL_7;
  }
  while ( v11 > 0 && *(_DWORD *)(a2 + 8) == *((_DWORD *)g_pfn_DSA_GetItemPtr(*v16, v11 - 1) + 2) )
    --v11;
  return v11;
}
