/*
 * XREFs of ?CopyStringArray@@YGJKPAPAGPAPAPAGPAK@Z @ 0x1036C0B4
 * Callers:
 *     ?CopyFrom@CQuickLinkInfoPriv@@QAEJABV1@@Z @ 0x1036BF87 (-CopyFrom@CQuickLinkInfoPriv@@QAEJABV1@@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QAEJPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C162 (-CopyTo@CQuickLinkInfoPriv@@QAEJPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?FreeStringArray@@YGXKPAPAG@Z @ 0x1036C349 (-FreeStringArray@@YGXKPAPAG@Z.c)
 */

int __userpurge CopyStringArray@<eax>(
        int a1@<edx>,
        char *a2@<ecx>,
        void **a3,
        unsigned __int16 **a4,
        unsigned __int16 ***a5,
        unsigned int *a6)
{
  int v7; // esi
  char *v8; // eax
  int v9; // eax
  unsigned __int16 **v10; // edx
  unsigned __int16 *v11; // esi
  unsigned int v12; // kr00_4
  unsigned int *v14; // [esp+0h] [ebp-1Ch]
  unsigned int v15; // [esp+0h] [ebp-1Ch]
  unsigned int v16; // [esp+0h] [ebp-1Ch]
  void **v17; // [esp+4h] [ebp-18h]
  unsigned __int16 **v18; // [esp+4h] [ebp-18h]
  void *v20; // [esp+18h] [ebp-4h] BYREF

  *a4 = 0;
  *a3 = 0;
  v7 = ULongLongToULong((int *)&v20, 4LL * (unsigned int)a2, v14);
  if ( v7 >= 0 )
  {
    v7 = CTCoAllocPolicy::Alloc(1, v20, a3, v15, v17);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v20 = 0;
      do
      {
        if ( v8 >= a2 )
          break;
        v9 = 4 * (_DWORD)v8;
        v10 = (unsigned __int16 **)((char *)*a3 + v9);
        v11 = *(unsigned __int16 **)(v9 + a1);
        v12 = wcslen(v11);
        v7 = _AllocStringWorker<CTCoAllocPolicy>(v11, v12, v12, v10);
        v8 = (char *)v20 + 1;
        v20 = (char *)v20 + 1;
      }
      while ( v7 >= 0 );
      if ( v7 < 0 )
      {
        FreeStringArray(v16, v18);
        *a3 = 0;
      }
      else
      {
        *a4 = (unsigned __int16 *)a2;
      }
    }
  }
  return v7;
}
