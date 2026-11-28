/*
 * XREFs of ?_NotifyNotesAppClosing@NotesManager@@AAEJXZ @ 0x102F626F
 * Callers:
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1_lambda_1fac4e626960d899a0171c70fa72244f_@@QAE@XZ @ 0x1013DEDB (--1_lambda_1fac4e626960d899a0171c70fa72244f_@@QAE@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2452b79d58310e8868e0a85e10485709___ @ 0x1014454E (Windows--Internal--ComTaskPool--QueueTask__lambda_2452b79d58310e8868e0a85e10485709___.c)
 *     wil::ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___ @ 0x102DA77C (wil--ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXXZ @ 0x102FAF08 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

void *__thiscall NotesManager::_NotifyNotesAppClosing(NotesManager *this)
{
  void *v1; // eax
  void *v2; // esi
  int v3; // esi
  int v4; // ebx
  int v5; // edi
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  int v10; // [esp+Ch] [ebp-20h] BYREF
  int v11; // [esp+10h] [ebp-1Ch]
  int v12; // [esp+14h] [ebp-18h]
  NotesManager *v13; // [esp+18h] [ebp-14h]
  int *v14; // [esp+1Ch] [ebp-10h]
  NotesManager *v15; // [esp+20h] [ebp-Ch]
  int v16; // [esp+24h] [ebp-8h] BYREF
  int v17; // [esp+28h] [ebp-4h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  v15 = this;
  v13 = this;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v14 = &v10;
  v1 = (void *)wil::ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___();
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    v3 = v10;
    v4 = v11;
    if ( v10 == v11 )
    {
      v2 = 0;
    }
    else
    {
      do
      {
        v16 = *(_DWORD *)(v3 + 4);
        v5 = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v16);
        v17 = v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v17);
        Windows::Internal::ComTaskPool::QueueTask__lambda_2452b79d58310e8868e0a85e10485709___(
          *((_DWORD *)v15 + 40),
          &v17);
        _lambda_1fac4e626960d899a0171c70fa72244f_::~_lambda_1fac4e626960d899a0171c70fa72244f_((_lambda_1fac4e626960d899a0171c70fa72244f_ *)&v17);
        if ( v5 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
        v3 += 8;
      }
      while ( v3 != v4 );
      v2 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      4932,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v1,
      v7,
      v8,
      v9);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v10);
  return v2;
}
