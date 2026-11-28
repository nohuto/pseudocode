/*
 * XREFs of ?OnEvent@CReadingPaneModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEF010
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IAEXW4COVER_SHEET_STATE@1@PBGJ@Z @ 0x698B29AF (-_UpdateCoverSheets@CReadingPaneModuleInner@@IAEXW4COVER_SHEET_STATE@1@PBGJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPreviewerName@@YGJABU_GUID@@PAGI@Z @ 0x69BEF555 (-_GetPreviewerName@@YGJABU_GUID@@PAGI@Z.c)
 */

void __thiscall CReadingPaneModuleInner::OnEvent(struct _GUID *this, struct DirectUI::Event *a2)
{
  int v3; // eax
  unsigned __int16 *v4; // [esp+0h] [ebp-A64h]
  unsigned int v5; // [esp+4h] [ebp-A60h]
  WCHAR v6[1024]; // [esp+8h] [ebp-A5Ch] BYREF
  _BYTE v7[400]; // [esp+808h] [ebp-25Ch] BYREF
  WCHAR Buffer[100]; // [esp+998h] [ebp-CCh] BYREF

  if ( *((_DWORD *)a2 + 1) == CReadingPaneModuleHost::PreviewError )
  {
    v6[0] = 0;
    v3 = *((_DWORD *)a2 + 5);
    if ( v3 == -2147217664 )
    {
      LoadStringW(g_hinst, 0x9567u, v6, 1024);
    }
    else
    {
      if ( v3 != -2147217663 )
      {
        if ( v3 != -2147217662 )
        {
          if ( v3 == -2147217661 )
            LoadStringW(g_hinst, 0x956Au, v6, 1024);
          goto LABEL_12;
        }
        if ( _GetPreviewerName(this, v4, v5) >= 0 )
        {
          if ( LoadStringW(g_hinst, 0x9568u, Buffer, 100) )
            StringCchPrintfW((va_list)this, v6, 1024, Buffer, v7);
          goto LABEL_12;
        }
      }
      LoadStringW(g_hinst, 0x9569u, v6, 1024);
    }
LABEL_12:
    CReadingPaneModuleInner::_UpdateCoverSheets((int)this, 3, v6, *((_DWORD *)a2 + 5));
    *((_BYTE *)a2 + 8) = 1;
    return;
  }
  DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
