/*
 * XREFs of ?CreateInnerObject@CXElementModule@@UAGJPAPAUIUnknown@@@Z @ 0x69BF1C80
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCXElementModuleInner@@$1?g_szXElementModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x69BF1A39 (--$FrameModule_CreateInnerObjectImpl@VCXElementModuleInner@@$1-g_szXElementModuleInner@@3QBGB@@Y.c)
 */

int __userpurge CXElementModule::CreateInnerObject@<eax>(
        const struct _GUID *a1@<esi>,
        CXElementModule *this,
        struct IUnknown **ppv)
{
  return FrameModule_CreateInnerObjectImpl<CXElementModuleInner,&unsigned short const * const g_szXElementModuleInner>(
           (void **)ppv,
           a1);
}
