/*
 * XREFs of ?ReplaceAggregatedAndResizeIfRequired@@YGJPAUIAggregateImageList@@_NHIH@Z @ 0x698CD7D8
 * Callers:
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@ABEJIHIH@Z @ 0x698CD237 (-_ReplaceAggregated@CThumbnailLookupTable@@ABEJIHIH@Z.c)
 *     ?ForceImagePresent@CComposeCallback@@UAGJPAUIAggregateImageList@@H@Z @ 0x69AC84B0 (-ForceImagePresent@CComposeCallback@@UAGJPAUIAggregateImageList@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge ReplaceAggregatedAndResizeIfRequired@<eax>(
        char a1@<dl>,
        int a2@<ecx>,
        struct IAggregateImageList *a3,
        int a4,
        int a5,
        unsigned int a6,
        int a7)
{
  int v8; // esi
  void *v11[5]; // [esp+14h] [ebp-14h] BYREF

  v8 = (*(int (__thiscall **)(_DWORD, int, struct IAggregateImageList *, int, int))(*(_DWORD *)a2 + 24))(
         *(_DWORD *)(*(_DWORD *)a2 + 24),
         a2,
         a3,
         a4,
         a5);
  if ( v8 < 0 && a1 )
  {
    v11[0] = 0;
    v11[4] = 0;
    v8 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)a2 + 16))(
           *(_DWORD *)(*(_DWORD *)a2 + 16),
           a2,
           0,
           &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           v11);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v11[0] + 76))(
             *(_DWORD *)(*(_DWORD *)v11[0] + 76),
             v11[0],
             a5 + 1);
      if ( v8 >= 0 )
        v8 = (*(int (__thiscall **)(_DWORD, int, struct IAggregateImageList *, int, int))(*(_DWORD *)a2 + 24))(
               *(_DWORD *)(*(_DWORD *)a2 + 24),
               a2,
               a3,
               a4,
               a5);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
  }
  return v8;
}
