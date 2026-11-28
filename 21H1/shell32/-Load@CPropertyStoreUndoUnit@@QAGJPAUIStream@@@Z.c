/*
 * XREFs of ?Load@CPropertyStoreUndoUnit@@QAGJPAUIStream@@@Z @ 0x69AB620E
 * Callers:
 *     ?UnmarshalInterface@CPropertyStoreUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69AB64D0 (-UnmarshalInterface@CPropertyStoreUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Initialize@CPropertyStoreUndoUnit@@QAEJH@Z @ 0x69AB61E7 (-Initialize@CPropertyStoreUndoUnit@@QAEJH@Z.c)
 */

HRESULT __fastcall CPropertyStoreUndoUnit::Load(int (__thiscall ****a1)(_DWORD, _DWORD, _DWORD, _DWORD), IStream *a2)
{
  HRESULT v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v4 = CPropertyStoreUndoUnit::Initialize((CPropertyStoreUndoUnit *)a1, 0);
  if ( v4 >= 0 )
  {
    v6[0] = 0;
    v6[4] = 0;
    v4 = (**a1[10])(**a1[10], a1[10], &_GUID_00000109_0000_0000_c000_000000000046, v6);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, IStream *))(*(_DWORD *)v6[0] + 20))(
             *(_DWORD *)(*(_DWORD *)v6[0] + 20),
             v6[0],
             a2);
      if ( v4 >= 0 )
      {
        v4 = IStream_Read(a2, a1 + 4, 4u);
        if ( v4 >= 0 )
          v4 = IStream_Read(a2, a1 + 9, 4u);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  }
  return v4;
}
