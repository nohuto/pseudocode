/*
 * XREFs of ?close_reset@?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@SAXPEAX@Z @ 0x1804F7A28
 * Callers:
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1800C2618 (-IsLocalSystem@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>::close_reset(
        HLOCAL hMem)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  LocalFree(hMem);
  SetLastError(LastError);
}
