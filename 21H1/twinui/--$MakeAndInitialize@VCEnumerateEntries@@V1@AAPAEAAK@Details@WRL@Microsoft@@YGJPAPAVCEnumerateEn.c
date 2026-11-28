/*
 * XREFs of ??$MakeAndInitialize@VCEnumerateEntries@@V1@AAPAEAAK@Details@WRL@Microsoft@@YGJPAPAVCEnumerateEntries@@AAPAEAAK@Z @ 0x100B69C5
 * Callers:
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YGJPAPAUIEnumerateEntries@1@PAEK@Z @ 0x100B694C (-CreateEnumerateEntriesInstance@KnownGameList@@YGJPAPAUIEnumerateEntries@1@PAEK@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AAEJXZ @ 0x100E59B0 (-ScanKGLForFSECompat@IsGameManager@@AAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumerateEntries@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100B6A80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumerateEntrie.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(
        _DWORD *a1,
        int *a2,
        _DWORD *a3)
{
  int v3; // ebx
  _DWORD *v4; // esi
  int v5; // ecx
  int v6; // eax
  int (__stdcall *v7)(_DWORD); // edi

  v3 = 0;
  *a1 = 0;
  v4 = operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v4 )
    return -2147024882;
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *v4 = &Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>::`vftable';
  v4[2] = 1;
  *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries>::`vftable';
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *v4 = &CEnumerateEntries::`vftable';
  v4[3] = 0;
  v4[4] = 0;
  v6 = *a2;
  v4[4] = *a3;
  v4[3] = v6;
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 4))(*(_DWORD *)(*v4 + 4), v4);
  *a1 = v4;
  v7 = *(int (__stdcall **)(_DWORD))(*v4 + 8);
  if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release(v4);
  else
    ((void (__thiscall *)(_DWORD, _DWORD *))v7)(*(_DWORD *)(*v4 + 8), v4);
  return v3;
}
