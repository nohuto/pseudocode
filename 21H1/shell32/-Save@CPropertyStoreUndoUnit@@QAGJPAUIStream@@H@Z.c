/*
 * XREFs of ?Save@CPropertyStoreUndoUnit@@QAGJPAUIStream@@H@Z @ 0x69AB62ED
 * Callers:
 *     ?MarshalInterface@CPropertyStoreUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAXK2K@Z @ 0x69AB62A0 (-MarshalInterface@CPropertyStoreUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAXK2K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge CPropertyStoreUndoUnit::Save@<eax>(
        IStream *a1@<edx>,
        int (__thiscall ****a2)(_DWORD, _DWORD, _DWORD, _DWORD)@<ecx>,
        CPropertyStoreUndoUnit *this,
        struct IStream *a4,
        int a5)
{
  HRESULT v7; // esi
  void *v9[5]; // [esp+10h] [ebp-14h] BYREF

  v9[0] = 0;
  v9[4] = 0;
  v7 = (**a2[10])(**a2[10], a2[10], &_GUID_00000109_0000_0000_c000_000000000046, v9);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, IStream *, int))(*(_DWORD *)v9[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v9[0] + 24),
           v9[0],
           a1,
           1);
    if ( v7 >= 0 )
    {
      v7 = IStream_Write(a1, a2 + 4, 4u);
      if ( v7 >= 0 )
        v7 = IStream_Write(a1, a2 + 9, 4u);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v7;
}
