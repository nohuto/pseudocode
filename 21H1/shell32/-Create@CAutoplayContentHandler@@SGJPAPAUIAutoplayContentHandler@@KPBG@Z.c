/*
 * XREFs of ?Create@CAutoplayContentHandler@@SGJPAPAUIAutoplayContentHandler@@KPBG@Z @ 0x69B4DE7A
 * Callers:
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CAutoplayContentHandler_CreateInstance@12 @ 0x69B539E0 (_CAutoplayContentHandler_CreateInstance@12.c)
 */

int __userpurge CAutoplayContentHandler::Create@<eax>(
        void **a1@<ecx>,
        struct IAutoplayContentHandler **a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  int v5; // edi
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  *a1 = 0;
  v5 = CAutoplayContentHandler_CreateInstance(0, &_GUID_aa821a41_fd5b_4051_9abb_37abcf157d09, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, struct IAutoplayContentHandler **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0x10000,
           a2);
    if ( v5 < 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    else
      *a1 = ppv;
  }
  return v5;
}
