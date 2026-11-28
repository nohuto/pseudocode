/*
 * XREFs of ?QueryService@CDesktopBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A280
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CWaitCursorManager@@UAGJABU_GUID@@PAPAX@Z @ 0x69932780 (-QueryInterface@CWaitCursorManager@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UAGJABU_GUID@@0PAPAX@Z @ 0x699699B0 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?CreateInstance@CWaitCursorManager@@SGJABU_GUID@@PAPAX@Z @ 0x699699F6 (-CreateInstance@CWaitCursorManager@@SGJABU_GUID@@PAPAX@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall CDesktopBrowser::QueryService(
        CWaitCursorManager **this,
        const struct _GUID *Buf1,
        struct _GUID *riid,
        void **ppv)
{
  bool v4; // zf
  CDesktopBrowser *v5; // eax
  int Instance; // edi
  const void *v7; // ecx
  int (__stdcall *v10)(CWaitCursorManager *__hidden, IID *, void **); // esi
  int (*v11)(TelemetryCorrelationVectorServiceProvider *__hidden, const struct _GUID *, const struct _GUID *, void **); // edi
  TelemetryCorrelationVectorServiceProvider *v12; // [esp-10h] [ebp-2Ch]
  CWaitCursorManager *v13; // [esp-Ch] [ebp-28h]
  struct _GUID *v14; // [esp-8h] [ebp-24h]
  size_t v15; // [esp-4h] [ebp-20h]
  size_t v16; // [esp-4h] [ebp-20h]
  size_t v17; // [esp-4h] [ebp-20h]
  size_t v18; // [esp-4h] [ebp-20h]
  size_t v19; // [esp-4h] [ebp-20h]
  size_t v20; // [esp-4h] [ebp-20h]
  size_t v21; // [esp-4h] [ebp-20h]
  size_t v22; // [esp-4h] [ebp-20h]
  size_t v23; // [esp-4h] [ebp-20h]
  size_t v24; // [esp-4h] [ebp-20h]
  size_t v25; // [esp-4h] [ebp-20h]
  size_t v26; // [esp-4h] [ebp-20h]
  size_t v27; // [esp-4h] [ebp-20h]
  void **v28; // [esp-4h] [ebp-20h]
  void **v29; // [esp+4h] [ebp-18h]
  CWaitCursorManager *v30; // [esp+Ch] [ebp-10h]
  TelemetryCorrelationVectorServiceProvider **i; // [esp+10h] [ebp-Ch]
  int v32; // [esp+14h] [ebp-8h]
  TelemetryCorrelationVectorServiceProvider **v33; // [esp+18h] [ebp-4h]

  LODWORD(v15) = 16;
  v32 = 0;
  *ppv = 0;
  if ( !memcmp(Buf1, &CLSID_ShellDesktop, v15)
    || (LODWORD(v16) = 16, !memcmp(Buf1, &IID_IShellBrowser, v16))
    || (LODWORD(v17) = 16, !memcmp(Buf1, &SID_STopLevelBrowser, v17))
    || (LODWORD(v18) = 16, !memcmp(Buf1, &SID_STopFrameBrowser, v18))
    || (LODWORD(v19) = 16, !memcmp(Buf1, &SID_STopWindow, v19))
    || (LODWORD(v20) = 16, !memcmp(Buf1, &IID_ILayoutModifier, v20)) )
  {
    v5 = (CDesktopBrowser *)this;
    return QISearch((char *)v5 - 8, &stru_69803CC0, riid, ppv);
  }
  LODWORD(v21) = 16;
  if ( !memcmp(Buf1, &IID_IWebBrowserApp, v21)
    || (LODWORD(v22) = 16, !memcmp(Buf1, &SID_SContainerDispatch, v22))
    || (LODWORD(v23) = 16, !memcmp(Buf1, &IID_IExpDispSupport, v23))
    || (LODWORD(v24) = 16, !memcmp(Buf1, &IID_IHTMLOMWindowServices, v24)) )
  {
    v28 = ppv;
    v14 = riid;
    v13 = this[19];
    v10 = **(int (__stdcall ***)(CWaitCursorManager *__hidden, IID *, void **))v13;
    return ((int (__thiscall *)(int (__stdcall *)(CWaitCursorManager *__hidden, IID *, void **), CWaitCursorManager *, struct _GUID *, void **))v10)(
             v10,
             v13,
             v14,
             v28);
  }
  LODWORD(v25) = 16;
  if ( !memcmp(Buf1, &IID_IWaitCursorManager, v25) )
  {
    if ( !this[20] )
    {
      Instance = CWaitCursorManager::CreateInstance((const struct _GUID *)HIDWORD(v26), v29);
      if ( Instance < 0 )
        return Instance;
    }
    v28 = ppv;
    v14 = riid;
    v13 = this[20];
    v10 = **(int (__stdcall ***)(CWaitCursorManager *__hidden, IID *, void **))v13;
    if ( v10 == CWaitCursorManager::QueryInterface )
      return CWaitCursorManager::QueryInterface(v13, riid, ppv);
    return ((int (__thiscall *)(int (__stdcall *)(CWaitCursorManager *__hidden, IID *, void **), CWaitCursorManager *, struct _GUID *, void **))v10)(
             v10,
             v13,
             v14,
             v28);
  }
  LODWORD(v26) = 16;
  v4 = memcmp(Buf1, &IID_IProfferService, v26) == 0;
  v5 = (CDesktopBrowser *)this;
  if ( v4 )
    return QISearch((char *)v5 - 8, &stru_69803CC0, riid, ppv);
  Instance = -2147467263;
  v30 = this[10];
  if ( v30 )
  {
    v33 = (TelemetryCorrelationVectorServiceProvider **)this[9];
    v7 = v33 + 1;
    for ( i = v33 + 1; ; i += 6 )
    {
      LODWORD(v27) = 16;
      if ( !memcmp(v7, Buf1, v27) )
        break;
      v33 += 6;
      v7 = i + 6;
      if ( ++v32 >= (unsigned int)v30 )
        return Instance;
    }
    v12 = *v33;
    v11 = *(int (**)(TelemetryCorrelationVectorServiceProvider *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)*v33 + 12);
    if ( v11 == TelemetryCorrelationVectorServiceProvider::QueryService )
      return TelemetryCorrelationVectorServiceProvider::QueryService(v12, Buf1, riid, ppv);
    else
      return ((int (__thiscall *)(_DWORD, TelemetryCorrelationVectorServiceProvider *, const struct _GUID *, struct _GUID *, void **))v11)(
               *(_DWORD *)(*(_DWORD *)*v33 + 12),
               v12,
               Buf1,
               riid,
               ppv);
  }
  return Instance;
}
