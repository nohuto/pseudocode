/*
 * XREFs of ?GatherData@MinNoteHeightHack@NotesManager@@AAEJABUtagRECT@@H@Z @ 0x102E0B19
 * Callers:
 *     ??0MinNoteHeightHack@NotesManager@@QAE@ABUViewInfo@1@ABUtagRECT@@H@Z @ 0x102DD68E (--0MinNoteHeightHack@NotesManager@@QAE@ABUViewInfo@1@ABUtagRECT@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x102E1790 (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x102E1802 (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 *     ?GetScaleFactorForRect@@YG?AW4DEVICE_SCALE_FACTOR@@ABUtagRECT@@@Z @ 0x102E1B96 (-GetScaleFactorForRect@@YG-AW4DEVICE_SCALE_FACTOR@@ABUtagRECT@@@Z.c)
 */

void *__thiscall NotesManager::MinNoteHeightHack::GatherData(
        NotesManager::MinNoteHeightHack *this,
        const struct tagRECT *a2,
        LONG a3)
{
  int v4; // eax
  int v5; // eax
  int v6; // esi
  void *v7; // esi
  int v8; // edx
  const struct tagRECT *v10; // [esp+0h] [ebp-40h]
  const char *v11; // [esp+4h] [ebp-3Ch]
  int v12; // [esp+8h] [ebp-38h]
  int v13; // [esp+10h] [ebp-30h] BYREF
  int v14; // [esp+14h] [ebp-2Ch]
  int v15; // [esp+18h] [ebp-28h] BYREF
  int v16; // [esp+1Ch] [ebp-24h]
  double v17; // [esp+20h] [ebp-20h]
  double ScaleFactorForRect; // [esp+28h] [ebp-18h]
  int v19[4]; // [esp+30h] [ebp-10h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  if ( a2->top > 0 )
  {
    v4 = *(_DWORD *)this;
    v13 = 0;
    v14 = 0;
    if ( !anonymous_namespace_::GetMinimumSizeInRawPixels(*(_DWORD *)(v4 + 8), &v13) && a3 >= v14 && a3 < v14 + a2->top )
    {
      v5 = *(_DWORD *)this;
      v15 = 0;
      v16 = 0;
      if ( !anonymous_namespace_::GetMinimumSizeInEffectivePixels(*(_DWORD *)(v5 + 8), &v15) )
      {
        v19[0] = 0;
        v19[3] = 0;
        v6 = *(_DWORD *)(*(_DWORD *)this + 12);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
        v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 16))(
                       *(_DWORD *)(*(_DWORD *)v6 + 16),
                       v6,
                       v19);
        if ( (int)v7 < 0 )
        {
          v8 = 6687;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            v8,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v7,
            (unsigned int)v10,
            v11,
            v12);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
          return v7;
        }
        HIDWORD(v17) = a2->top;
        ScaleFactorForRect = (double)(int)GetScaleFactorForRect(v10);
        v17 = (double)SHIDWORD(v17);
        v16 -= (int)(100.0 / ScaleFactorForRect * v17);
        v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v19[0] + 40))(
                       *(_DWORD *)(*(_DWORD *)v19[0] + 40),
                       v19[0],
                       &v15);
        if ( (int)v7 < 0 )
        {
          v8 = 6691;
          goto LABEL_10;
        }
        *((_BYTE *)this + 4) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
      }
    }
  }
  return 0;
}
