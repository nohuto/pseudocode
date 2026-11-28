/*
 * XREFs of ??1?$out_param_ptr_t@PEAPEAXV?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1804A0054
 * Callers:
 *     _GetPathFromLinkFile_::_1_::dtor$3 @ 0x1804A070E (_GetPathFromLinkFile_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::details::out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>(
        __int64 a1)
{
  void *v1; // r8
  HLOCAL result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    result = *(HLOCAL *)(a1 + 8);
    **(_QWORD **)a1 = result;
    if ( v1 )
      return LocalFree(v1);
  }
  return result;
}
