/*
 * XREFs of ?Initialize@CPublishMessageAsyncContext@@QAEJABU_GUID@@PAUIObjectCollection@@PBG@Z @ 0x69B8BA2A
 * Callers:
 *     ?_PublishMessageAsync@CWSDPublisher@@AAEJABU_GUID@@PAUIObjectCollection@@@Z @ 0x69B8FCA0 (-_PublishMessageAsync@CWSDPublisher@@AAEJABU_GUID@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CPublishMessageAsyncContext::Initialize(
        char **this,
        const struct _GUID *a2,
        struct IObjectCollection *a3,
        const unsigned __int16 *a4)
{
  int result; // eax
  unsigned int v6; // kr00_4

  *(struct _GUID *)this = *a2;
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, const IID *const, void **), struct IObjectCollection *, GUID *, char **))a3->lpVtbl->QueryInterface)(
             a3->lpVtbl->QueryInterface,
             a3,
             &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             this + 4);
  if ( result >= 0 )
  {
    v6 = wcslen(a4);
    return _AllocStringWorker<CTCoAllocPolicy>(a4, v6, v6, this + 5);
  }
  return result;
}
