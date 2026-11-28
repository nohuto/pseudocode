/*
 * XREFs of ?_LookupExtPropRegValName@CControlPanelFolder@@AAE_NHPAGH0IPA_N1@Z @ 0x698AAB58
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIANT@@@Z @ 0x698AAA41 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIAN.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

char __userpurge CControlPanelFolder::_LookupExtPropRegValName@<al>(
        CControlPanelFolder *this@<ecx>,
        const unsigned __int16 *a2@<edi>,
        unsigned int a3@<esi>,
        int a4,
        unsigned __int16 *psz2,
        int a6,
        unsigned __int16 *a7,
        unsigned int a8,
        bool *a9,
        bool *a10)
{
  char v10; // bl
  int v11; // edx
  int *v12; // eax
  int v13; // edi
  PCWSTR *ItemPtr; // eax
  PCWSTR *v16; // esi
  PWSTR v17; // eax
  unsigned int v18; // [esp-8h] [ebp-18h]
  const unsigned __int16 *v19; // [esp-4h] [ebp-14h]
  CControlPanelFolder *v20; // [esp+4h] [ebp-Ch]
  int v21; // [esp+8h] [ebp-8h]
  PWSTR v22; // [esp+Ch] [ebp-4h]

  v10 = 0;
  v20 = this;
  *a7 = 0;
  v11 = a4;
  v12 = (int *)*((_DWORD *)this + a4 + 24);
  if ( v12 )
  {
    v21 = *v12;
    v19 = a2;
    v13 = 0;
    if ( *v12 > 0 )
    {
      v18 = a3;
      do
      {
        if ( v10 )
          return v10;
        ItemPtr = (PCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + v11 + 24), v13);
        v16 = ItemPtr;
        if ( ItemPtr )
        {
          if ( StrCmpIW(ItemPtr[1], psz2) )
          {
            v17 = StrChrW(psz2, 0x2Cu);
            v22 = v17;
            if ( v17 && (*v17 = 0, !StrCmpIW(v16[1], psz2))
              || (StringCchPrintfW(a7, 0x104u, L"%s,@i%d", psz2, a6), !StrCmpIW(v16[1], a7)) )
            {
              v10 = 1;
            }
            if ( v22 )
              *v22 = 44;
            if ( !v10 )
              goto LABEL_15;
          }
          else
          {
            v10 = 1;
          }
          StringCchCopyW((unsigned __int16 *)*v16, v18, v19);
          *a9 = *((_BYTE *)v16 + 8);
          *a10 = *((_BYTE *)v16 + 9);
        }
LABEL_15:
        this = v20;
        ++v13;
        v11 = a4;
      }
      while ( v13 < v21 );
    }
  }
  return v10;
}
