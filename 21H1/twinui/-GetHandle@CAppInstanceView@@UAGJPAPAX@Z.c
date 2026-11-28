/*
 * XREFs of ?GetHandle@CAppInstanceView@@UAGJPAPAX@Z @ 0x1030B600
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

unsigned int __stdcall CAppInstanceView::GetHandle(CAppInstanceView *this, void **a2)
{
  *a2 = (void *)*((_DWORD *)this + 26);
  return CAutoHandle_Policy<void *>::IsEmpty(*((void **)this + 26)) ? 0x8000FFFF : 0;
}
