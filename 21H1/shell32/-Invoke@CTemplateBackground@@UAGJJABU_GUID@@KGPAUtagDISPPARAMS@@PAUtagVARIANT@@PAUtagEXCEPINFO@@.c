/*
 * XREFs of ?Invoke@CTemplateBackground@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698E1EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFolderType@CTemplateBackground@@AAEJXZ @ 0x698CB62C (-_SetFolderType@CTemplateBackground@@AAEJXZ.c)
 */

int __stdcall CTemplateBackground::Invoke(
        CTemplateBackground *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int v9; // esi

  if ( a7 )
  {
    *(_QWORD *)&a7->vt = 0LL;
    a7->llVal = 0LL;
  }
  v9 = 0;
  if ( a2 != 199 )
    return -2147024809;
  CTemplateBackground::_SetFolderType((CTemplateBackground *)((char *)this - 148));
  return v9;
}
