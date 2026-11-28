/*
 * XREFs of ?IsDuplicateCommand@CAutoplayHandlerList@@QAEJPBGPAH@Z @ 0x69B504F8
 * Callers:
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z @ 0x69B51514 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge CAutoplayHandlerList::IsDuplicateCommand@<eax>(
        HDPA *this@<ecx>,
        int a2@<esi>,
        const unsigned __int16 *a3,
        int *a4)
{
  int v4; // edi
  int *v5; // ebx
  int v6; // ebx
  PVOID Ptr; // eax
  INT_PTR v9; // [esp-8h] [ebp-24h]
  CAutoplayHandlerList *v10; // [esp+8h] [ebp-14h]
  int v11; // [esp+14h] [ebp-8h] BYREF

  v4 = 0;
  v10 = (CAutoplayHandlerList *)this;
  *a4 = 0;
  v5 = (int *)this[2];
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v6 > 0 )
  {
    HIDWORD(v9) = a2;
    while ( 1 )
    {
      LODWORD(v9) = v4;
      Ptr = g_pfn_DPA_GetPtr(this[2], v9);
      if ( Ptr )
      {
        (*(void (__thiscall **)(_DWORD, PVOID, const unsigned __int16 *, int *))(*(_DWORD *)Ptr + 84))(
          *(_DWORD *)(*(_DWORD *)Ptr + 84),
          Ptr,
          a3,
          &v11);
        if ( !v11 )
        {
          v4 = 1;
          *a4 = 1;
          return v4 == 0;
        }
      }
      if ( ++v4 >= v6 )
        break;
      this = (HDPA *)v10;
    }
    v4 = *a4;
  }
  return v4 == 0;
}
