/*
 * XREFs of ?_CreateSharedHandleACLWorker@@YGJPBGKPAPAX@Z @ 0x69922F10
 * Callers:
 *     ?_CreateSharedHandleACL@@YGJHKPAPAX@Z @ 0x69922EA3 (-_CreateSharedHandleACL@@YGJHKPAPAX@Z.c)
 * Callees:
 *     ?IsOS_OS_VISTAORGREATER@@YGHXZ @ 0x69922F91 (-IsOS_OS_VISTAORGREATER@@YGHXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _CreateSharedHandleACLWorker@<eax>(
        int a1@<ecx>,
        PSECURITY_DESCRIPTOR *SecurityDescriptor,
        unsigned int a3,
        void **a4)
{
  bool v5; // zf
  const unsigned __int16 *v6; // eax
  signed int v7; // esi
  signed int LastError; // eax
  bool v10; // sf
  WCHAR StringSecurityDescriptor[260]; // [esp+8h] [ebp-20Ch] BYREF

  v5 = IsOS_OS_VISTAORGREATER() == 0;
  v6 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)S:(ML;;1;;;LW)";
  if ( v5 )
    v6 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)";
  *SecurityDescriptor = 0;
  v7 = StringCchPrintfW(StringSecurityDescriptor, 0x104u, v6, 1048577, a1);
  if ( v7 >= 0
    && !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, SecurityDescriptor, 0) )
  {
    LastError = GetLastError();
    v7 = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      return -2147467259;
  }
  return v7;
}
