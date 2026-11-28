/*
 * XREFs of ?_BuildLinkName@@YGXPAGIPBG1H@Z @ 0x69A73BE4
 * Callers:
 *     ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z @ 0x69A73F23 (-_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z.c)
 *     _BuildUniqueLinkName@20 @ 0x69A74310 (_BuildUniqueLinkName@20.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?LoadNameTemplate@@YGXW4TEMPLATE_TYPE@@PAGK@Z @ 0x69A5F19D (-LoadNameTemplate@@YGXW4TEMPLATE_TYPE@@PAGK@Z.c)
 *     ?LoadUseLinkPrefixCount@@YGXXZ @ 0x69A735DC (-LoadUseLinkPrefixCount@@YGXXZ.c)
 *     ?SaveUseLinkPrefixCount@@YGXXZ @ 0x69A73A28 (-SaveUseLinkPrefixCount@@YGXXZ.c)
 *     _PathCleanupSpecEx@8 @ 0x69A7D6CF (_PathCleanupSpecEx@8.c)
 */

void __userpurge _BuildLinkName(
        int a1@<edx>,
        char *a2@<ecx>,
        va_list a3@<edi>,
        unsigned __int16 *a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        int a8)
{
  int v9; // esi
  _DWORD *v10; // eax
  unsigned __int16 *v11; // ecx
  int v12; // esi
  unsigned __int16 v13; // ax
  size_t v14; // [esp-10h] [ebp-2D0h]
  size_t v15; // [esp-4h] [ebp-2C4h]
  unsigned int v16; // [esp+0h] [ebp-2C0h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-2BCh]
  unsigned __int16 v19[300]; // [esp+14h] [ebp-2ACh] BYREF
  unsigned __int16 v20[40]; // [esp+26Ch] [ebp-54h] BYREF

  v9 = 0;
  LODWORD(v15) = 80;
  *(_WORD *)a2 = 0;
  memset(v20, 0, v15);
  LODWORD(v14) = 600;
  memset(v19, 0, v14);
  if ( a6 && (LoadUseLinkPrefixCount(), *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix()) )
  {
    if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() > 0 && *(int *)Global_WindowsStorage_iUseLinkPrefix() < 30 )
    {
      v10 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix();
      ++*v10;
      SaveUseLinkPrefixCount();
    }
    LoadNameTemplate(0, v20, 0x28u);
  }
  else
  {
    v11 = v20;
    v12 = 40;
    do
    {
      if ( v12 == -2147483606 )
        break;
      v13 = *(unsigned __int16 *)((char *)v11 + (char *)L"%s.lnk" - (char *)v20);
      if ( !v13 )
        break;
      *v11++ = v13;
      --v12;
    }
    while ( v12 );
    if ( !v12 )
      --v11;
    *v11 = 0;
    v9 = v12 != 0 ? 0 : -2147024774;
  }
  if ( v9 >= 0 && StringCchPrintfW(a3, v19, 300, v20, a4) >= 0 )
  {
    PathCleanupSpecEx(a5, v19);
    StringCchCopyW(a1, a2, v19, v16, v17);
  }
}
