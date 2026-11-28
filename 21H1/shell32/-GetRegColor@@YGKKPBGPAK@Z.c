/*
 * XREFs of ?GetRegColor@@YGKKPBGPAK@Z @ 0x69C022A7
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge GetRegColor@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int *a5)
{
  int v7; // [esp+8h] [ebp-8h] BYREF

  if ( *(_DWORD *)a3 == -1 )
  {
    v7 = 4;
    if ( (int)SKGetValueW(1, 0, a1, 0, a3, &v7) < 0 )
      *(_DWORD *)a3 = a2;
  }
  return *(_DWORD *)a3;
}
