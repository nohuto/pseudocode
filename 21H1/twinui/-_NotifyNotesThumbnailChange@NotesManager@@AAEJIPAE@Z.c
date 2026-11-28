/*
 * XREFs of ?_NotifyNotesThumbnailChange@NotesManager@@AAEJIPAE@Z @ 0x102F6325
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EAGJIPAE@Z @ 0x102E4980 (-SetNotesThumbnail@NotesManager@@EAGJIPAE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     wil::ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___ @ 0x102DA77C (wil--ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXXZ @ 0x102FAF08 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

void *__thiscall NotesManager::_NotifyNotesThumbnailChange(NotesManager *this, unsigned int a2, unsigned __int8 *a3)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // esi
  int v6; // ebx
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-38h]
  const char *v10; // [esp+4h] [ebp-34h]
  int v11; // [esp+8h] [ebp-30h]
  int v12; // [esp+10h] [ebp-28h] BYREF
  int v13; // [esp+14h] [ebp-24h]
  int v14; // [esp+18h] [ebp-20h]
  NotesManager *v15; // [esp+1Ch] [ebp-1Ch]
  int *v16; // [esp+20h] [ebp-18h]
  int v17; // [esp+24h] [ebp-14h]
  int v18[3]; // [esp+28h] [ebp-10h] BYREF
  int v19; // [esp+34h] [ebp-4h]
  void *retaddr; // [esp+3Ch] [ebp+4h]

  v12 = 0;
  v13 = 0;
  v14 = 0;
  v19 = 0;
  v15 = this;
  v16 = &v12;
  v3 = (void *)wil::ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___();
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = v12;
    v17 = v13;
    if ( v12 == v13 )
    {
      v4 = 0;
    }
    else
    {
      do
      {
        v18[0] = *(_DWORD *)(v5 + 4);
        v6 = v18[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v18);
        LOBYTE(v19) = 1;
        v7 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, unsigned __int8 *))(*(_DWORD *)v6 + 16))(
                       *(_DWORD *)(*(_DWORD *)v6 + 16),
                       v6,
                       a2,
                       a3);
        if ( (int)v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v7,
            v9,
            v10,
            v11);
        LOBYTE(v19) = 0;
        if ( v6 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
        v5 += 8;
      }
      while ( v5 != v17 );
      v4 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      4956,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v3,
      v9,
      v10,
      v11);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v12);
  return v4;
}
