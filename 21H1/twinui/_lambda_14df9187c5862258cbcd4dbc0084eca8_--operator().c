/*
 * XREFs of _lambda_14df9187c5862258cbcd4dbc0084eca8_::operator() @ 0x1013C6F4
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___ @ 0x1013C56C (ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __thiscall lambda_14df9187c5862258cbcd4dbc0084eca8_::operator()(int this, int a2, int a3, int a4)
{
  bool v5; // zf
  int v6; // edi
  int v7; // eax
  int result; // eax
  _DWORD *v9; // esi
  int *v10; // eax
  void *v11; // eax
  int v12; // esi
  int v13; // ebx
  int v14; // esi
  int v15; // eax
  const unsigned __int16 *v16; // [esp+0h] [ebp-8Ch]
  const unsigned __int16 *v17; // [esp+0h] [ebp-8Ch]
  const unsigned __int16 *v18; // [esp+0h] [ebp-8Ch]
  unsigned __int16 **v19; // [esp+4h] [ebp-88h]
  unsigned __int16 **v20; // [esp+4h] [ebp-88h]
  unsigned __int16 **v21; // [esp+4h] [ebp-88h]
  int v22; // [esp+8h] [ebp-84h]
  int v23; // [esp+10h] [ebp-7Ch]
  int v25; // [esp+18h] [ebp-74h] BYREF
  HSTRING_HEADER v26; // [esp+1Ch] [ebp-70h] BYREF
  int v27; // [esp+30h] [ebp-5Ch]
  HSTRING_HEADER v28; // [esp+34h] [ebp-58h] BYREF
  int v29; // [esp+48h] [ebp-44h]
  HSTRING_HEADER v30; // [esp+4Ch] [ebp-40h] BYREF
  int v31; // [esp+60h] [ebp-2Ch]
  HSTRING_HEADER v32; // [esp+64h] [ebp-28h] BYREF
  int v33; // [esp+78h] [ebp-14h]
  int v34; // [esp+88h] [ebp-4h]
  int retaddr; // [esp+90h] [ebp+4h]

  v5 = (*(_BYTE *)this & 0x30) == 0;
  v25 = a3;
  if ( v5 )
  {
    if ( *(_DWORD *)(this + 8) )
      v25 = *(_DWORD *)(this + 8);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v30,
           (PCWSTR *)(this + 12),
           (const unsigned __int16 *)this,
           v16,
           v19);
    v34 = 3;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v32,
           (PCWSTR *)(this + 4),
           (const unsigned __int16 *)this,
           v17,
           v20);
    LOBYTE(v34) = 4;
    result = (*(int (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD, _DWORD, int, _DWORD))(*(_DWORD *)a2 + 12))(
               *(_DWORD *)(*(_DWORD *)a2 + 12),
               a2,
               *(_DWORD *)(v7 + 20),
               v25,
               *(_DWORD *)(v6 + 20),
               *(_DWORD *)(this + 16),
               a4,
               *(_DWORD *)(this + 24));
    v33 = 0;
    v34 = -1;
    v31 = 0;
  }
  else
  {
    v25 = 0;
    v34 = 0;
    v9 = *(_DWORD **)a2;
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v25);
    v11 = (void *)((int (__thiscall *)(_DWORD, int, GUID *, int *))*v9)(
                    *v9,
                    a2,
                    &_GUID_88022cb7_9496_4d1d_9425_6231cc1842ba,
                    v10);
    v12 = (int)v11;
    if ( (int)v11 >= 0 )
    {
      v23 = *(_DWORD *)(this + 8);
      if ( !v23 )
        v23 = (*(_DWORD *)this & 0x20) == 0 ? a3 : 0;
      v13 = v25;
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v26,
              (PCWSTR *)(this + 12),
              (const unsigned __int16 *)this,
              v16,
              v19);
      LOBYTE(v34) = 1;
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v28,
              (PCWSTR *)(this + 4),
              (const unsigned __int16 *)this,
              v18,
              v21);
      LOBYTE(v34) = 2;
      v12 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v13 + 24))(
              *(_DWORD *)(*(_DWORD *)v13 + 24),
              v13,
              *(_DWORD *)(v15 + 20),
              v23,
              *(_DWORD *)(v14 + 20),
              *(_DWORD *)(this + 16),
              a4,
              0,
              0,
              *(_DWORD *)(this + 20),
              *(_DWORD *)(this + 24),
              *(_DWORD *)(this + 28));
      v29 = 0;
      LOBYTE(v34) = 0;
      v27 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        379,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v11,
        (unsigned int)v16,
        (const char *)v19,
        v22);
    }
    v34 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    return v12;
  }
  return result;
}
