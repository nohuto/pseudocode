/*
 * XREFs of ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x18024DB6C
 * Callers:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x18024DFC4 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     BuildUniqueLinkName @ 0x18024E3B0 (BuildUniqueLinkName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x180233ADC (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?LoadUseLinkPrefixCount@@YAXXZ @ 0x18024D3B4 (-LoadUseLinkPrefixCount@@YAXXZ.c)
 *     ?SaveUseLinkPrefixCount@@YAXXZ @ 0x18024D900 (-SaveUseLinkPrefixCount@@YAXXZ.c)
 *     PathCleanupSpecEx @ 0x18025BB60 (PathCleanupSpecEx.c)
 */

void __fastcall _BuildLinkName(
        char *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  __int64 v5; // rbp
  _DWORD *v9; // rax
  signed int v10; // ebx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rdx
  unsigned __int16 v13; // ax
  unsigned __int16 *v14; // rax
  unsigned __int16 v15[40]; // [rsp+20h] [rbp-2F8h] BYREF
  unsigned __int16 v16[304]; // [rsp+70h] [rbp-2A8h] BYREF

  v5 = a2;
  *(_WORD *)a1 = 0;
  memset_0(v15, 0, sizeof(v15));
  memset_0(v16, 0, 0x258uLL);
  if ( a5 )
  {
    LoadUseLinkPrefixCount();
    if ( !*(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() )
      goto LABEL_7;
    if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() > 0 && *(int *)Global_WindowsStorage_iUseLinkPrefix() < 30 )
    {
      v9 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix();
      ++*v9;
      SaveUseLinkPrefixCount();
    }
  }
  v10 = 0;
  if ( a5 )
  {
    LoadNameTemplate(0, v15, 0x28u);
    goto LABEL_15;
  }
LABEL_7:
  v11 = 40LL;
  v12 = v15;
  do
  {
    if ( v11 == -2147483606 )
      break;
    v13 = *(unsigned __int16 *)((char *)v12 + (char *)L"%s.lnk" - (char *)v15);
    if ( !v13 )
      break;
    *v12++ = v13;
    --v11;
  }
  while ( v11 );
  v14 = v12 - 1;
  if ( v11 )
    v14 = v12;
  v10 = v11 == 0 ? 0x8007007A : 0;
  *v14 = 0;
LABEL_15:
  if ( v10 >= 0 && (int)StringCchPrintfW(v16, 300LL, v15, a3) >= 0 )
  {
    PathCleanupSpecEx(a4, v16);
    StringCchCopyW(a1, v5, (char *)v16);
  }
}
