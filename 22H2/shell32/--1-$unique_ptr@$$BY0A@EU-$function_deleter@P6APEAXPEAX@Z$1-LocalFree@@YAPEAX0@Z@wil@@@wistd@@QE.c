/*
 * XREFs of ??1?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180483540
 * Callers:
 *     _IsDirectoryBackground_::_1_::dtor$0 @ 0x1801617CF (_IsDirectoryBackground_--_1_--dtor$0.c)
 *     _GetPathFromLinkFile_::_1_::dtor$2 @ 0x1804A0702 (_GetPathFromLinkFile_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wistd::unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(
        HLOCAL *a1)
{
  HLOCAL result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return LocalFree(result);
  return result;
}
