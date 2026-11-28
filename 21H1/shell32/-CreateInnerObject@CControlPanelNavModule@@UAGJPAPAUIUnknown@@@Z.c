/*
 * XREFs of ?CreateInnerObject@CControlPanelNavModule@@UAGJPAPAUIUnknown@@@Z @ 0x69B35290
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1?g_szControlPanelNavModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x69B34F41 (--$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1-g_szControlPanelNavModuleI.c)
 */

int __userpurge CControlPanelNavModule::CreateInnerObject@<eax>(
        const struct _GUID *a1@<esi>,
        CControlPanelNavModule *this,
        struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CControlPanelNavModuleInner,&unsigned short const * const g_szControlPanelNavModuleInner>(
           (void **)ppv,
           a1);
}
