/*
 * XREFs of ?AttachContent@ShellDragUIOverride@@UAGJ_KPAUtagSIZE@@PAUtagPOINT@@PAPAUIInspectable@@@Z @ 0x10230DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

int __stdcall ShellDragUIOverride::AttachContent(
        ShellDragUIOverride *this,
        unsigned __int64 a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4,
        struct IInspectable **a5)
{
  void *v5; // ecx

  if ( !CAutoHandle_Policy<void *>::IsEmpty((void *)a2) )
    CloseHandle(v5);
  return -2147467263;
}
