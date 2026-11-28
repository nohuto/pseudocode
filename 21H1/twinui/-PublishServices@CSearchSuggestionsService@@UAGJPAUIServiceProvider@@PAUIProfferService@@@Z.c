/*
 * XREFs of ?PublishServices@CSearchSuggestionsService@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10124700
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchSuggestionsService::PublishServices(
        CSearchSuggestionsService *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  return ((int (__thiscall *)(HRESULT (__stdcall *)(IProfferService *, const GUID *const, IServiceProvider *, DWORD *), struct IProfferService *, GUID *, char *, char *))a3->lpVtbl->ProfferService)(
           a3->lpVtbl->ProfferService,
           a3,
           &CLSID_SearchSuggestionsService,
           this != (CSearchSuggestionsService *)12 ? (char *)this + 4 : 0,
           (char *)this + 16);
}
