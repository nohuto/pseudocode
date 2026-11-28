/*
 * XREFs of ?GetObjectIID@@YGJPAUIRunningObjectTable@@PAUIMoniker@@ABU_GUID@@PAPAX@Z @ 0x69ACAD8A
 * Callers:
 *     ?_QueryRunningObjectThreadProc@@YGKPAX@Z @ 0x69ACE720 (-_QueryRunningObjectThreadProc@@YGKPAX@Z.c)
 *     ?_QueryRunningObjectThreadProcEx@@YGKPAUHKEY__@@PAUQUERRYRUNNINGOBJECTSTRUCT@@PAUIRunningObjectTable@@@Z @ 0x69ACE881 (-_QueryRunningObjectThreadProcEx@@YGKPAUHKEY__@@PAUQUERRYRUNNINGOBJECTSTRUCT@@PAUIRunningObjectT.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge GetObjectIID@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IRunningObjectTable *a3,
        struct IMoniker *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v6; // esi
  void *v8[5]; // [esp+10h] [ebp-14h] BYREF

  v8[0] = 0;
  a4->__vftable = 0;
  v8[4] = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)a2 + 24))(
         *(_DWORD *)(*(_DWORD *)a2 + 24),
         a2,
         a1,
         v8);
  if ( !v6 )
    v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IMoniker *))v8[0])(
           **(_DWORD **)v8[0],
           v8[0],
           &_GUID_ddefe873_6997_4e68_be26_39b633adbe12,
           a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v6;
}
