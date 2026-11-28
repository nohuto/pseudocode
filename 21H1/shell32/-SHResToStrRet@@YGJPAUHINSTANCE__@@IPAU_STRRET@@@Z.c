/*
 * XREFs of ?SHResToStrRet@@YGJPAUHINSTANCE__@@IPAU_STRRET@@@Z @ 0x698F3F14
 * Callers:
 *     ?SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z @ 0x698F3E6D (-SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHResToStrRet@<eax>(
        UINT a1@<edx>,
        HINSTANCE a2@<ecx>,
        LPWSTR *a3,
        unsigned int a4,
        struct _STRRET *a5)
{
  WCHAR Buffer[260]; // [esp+4h] [ebp-20Ch] BYREF

  *a3 = 0;
  LoadStringW(a2, a1, Buffer, 260);
  return SHStrDupW(Buffer, a3 + 1);
}
