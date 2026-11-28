/*
 * XREFs of ?GetNextEntry@CEnumerateEntries@@UAGJPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B6060
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AAEJXZ @ 0x100E59B0 (-ScanKGLForFSECompat@IsGameManager@@AAEJXZ.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 * Callees:
 *     ?CompleteInitialization@CGameEntry@@AAEJXZ @ 0x100B6340 (-CompleteInitialization@CGameEntry@@AAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ??1?$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x10132E76 (--1-$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __stdcall CEnumerateEntries::GetNextEntry(CEnumerateEntries *this, struct KnownGameList::IGameEntry **a2)
{
  int v2; // edi
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  int v5; // ecx
  int v6; // eax
  void *v7; // eax
  int v8; // eax
  int (__stdcall *v9)(_DWORD); // edi
  CGameEntry *(__thiscall *v10)(CGameEntry *, char); // edi
  int (__stdcall *v11)(CGameEntry *__hidden, unsigned int *); // edi
  unsigned int v12; // eax
  unsigned int v13; // ecx
  int v14; // ecx
  void *v16; // [esp-4h] [ebp-2Ch]
  _DWORD *v17; // [esp-4h] [ebp-2Ch]
  Microsoft::WRL::Details *v18; // [esp+0h] [ebp-28h]
  char *v19; // [esp+4h] [ebp-24h]
  int v20; // [esp+8h] [ebp-20h]
  unsigned int v21; // [esp+10h] [ebp-18h] BYREF
  _DWORD *v22; // [esp+14h] [ebp-14h] BYREF
  _DWORD *v23; // [esp+18h] [ebp-10h]
  int v24; // [esp+24h] [ebp-4h]

  v23 = 0;
  v24 = 0;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      (unsigned int)v18,
      v19,
      v20);
    v2 = -2147467261;
    goto LABEL_28;
  }
  *a2 = 0;
  if ( !*((_DWORD *)this + 4) )
  {
    v2 = 1;
    goto LABEL_28;
  }
  v23 = 0;
  v3 = operator new(0x34u, (const struct std::nothrow_t *)std::nothrow);
  v4 = v3;
  if ( !v3 )
  {
    v2 = -2147024882;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)v2,
      (unsigned int)v18,
      v19,
      v20);
    goto LABEL_28;
  }
  *v3 = &Microsoft::WRL::ChainInterfaces<IStringFeedback2,IStringFeedback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  LOBYTE(v24) = 0;
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  v3[2] = 1;
  *v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry>::`vftable';
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *v4 = &CGameEntry::`vftable';
  v4[3] = 0;
  v4[4] = 0;
  v4[5] = 0;
  v4[6] = 0;
  v4[7] = 0;
  v4[8] = 0;
  *((_WORD *)v4 + 18) = 0;
  v4[10] = 0;
  v4[11] = 0;
  v4[12] = 0;
  v6 = *((_DWORD *)this + 3);
  v4[5] = *((_DWORD *)this + 4);
  v22 = v4;
  v4[3] = v6;
  v4[4] = v6;
  v7 = (void *)CGameEntry::CompleteInitialization((CGameEntry *)v4);
  v2 = (int)v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v7,
      (unsigned int)v18,
      v19,
      v20);
    Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>(&v22);
    goto LABEL_11;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 4))(*(_DWORD *)(*v4 + 4), v4);
  v8 = *v4;
  v23 = v4;
  v22 = 0;
  v9 = *(int (__stdcall **)(_DWORD))(v8 + 8);
  if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
  {
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v18, (volatile int *)v19) )
    {
      v10 = *(CGameEntry *(__thiscall **)(CGameEntry *, char))(*v4 + 44);
      if ( v10 == CGameEntry::`vector deleting destructor' )
      {
        LOBYTE(v24) = 4;
        v16 = (void *)v4[12];
        *v4 = &CGameEntry::`vftable';
        operator delete[](v16);
        operator delete[]((void *)v4[11]);
        operator delete[]((void *)v4[10]);
        v4[2] = -1073741823;
        LOBYTE(v24) = 0;
        operator delete(v4);
      }
      else
      {
        v10((CGameEntry *)v4, 1);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
          *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
          Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  else
  {
    ((void (__thiscall *)(int (__stdcall *)(_DWORD), _DWORD *))v9)(v9, v4);
  }
  v11 = *(int (__stdcall **)(CGameEntry *__hidden, unsigned int *))(*v4 + 40);
  if ( v11 == CGameEntry::GetLength )
  {
    v12 = v4[6];
    v2 = 0;
    v21 = v12;
  }
  else
  {
    v2 = ((int (__thiscall *)(_DWORD, _DWORD *, unsigned int *))v11)(*(_DWORD *)(*v4 + 40), v4, &v21);
    v12 = v21;
  }
  if ( v2 >= 0 )
  {
    v13 = *((_DWORD *)this + 4);
    if ( v12 <= v13 )
    {
      *((_DWORD *)this + 3) += v12;
      v2 = 0;
      *((_DWORD *)this + 4) = v13 - v12;
      v23 = 0;
      *a2 = (struct KnownGameList::IGameEntry *)v4;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x8007000D,
        (unsigned int)v18,
        v19,
        v20);
      v2 = -2147024883;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)v2,
      (unsigned int)v18,
      v19,
      v20);
  }
LABEL_28:
  v24 = -1;
  if ( v23 )
  {
    v14 = *v23;
    v17 = v23;
    v23 = 0;
    (*(void (__thiscall **)(_DWORD, _DWORD *))(v14 + 8))(*(_DWORD *)(v14 + 8), v17);
  }
  return v2;
}
