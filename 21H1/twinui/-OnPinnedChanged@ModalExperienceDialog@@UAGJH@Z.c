/*
 * XREFs of ?OnPinnedChanged@ModalExperienceDialog@@UAGJH@Z @ 0x102CE270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

void *__stdcall ModalExperienceDialog::OnPinnedChanged(ModalExperienceDialog *this, int a2)
{
  RTL_SRWLOCK *v2; // esi
  int v3; // ecx
  void *v5; // ecx
  RTL_SRWLOCK *v6; // esi
  int v7; // esi
  RTL_SRWLOCK *v8; // esi
  unsigned int v9; // esi
  void *v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  wil::details::in1diag3 *v15; // [esp-8h] [ebp-84h]
  int *v16; // [esp-4h] [ebp-80h]
  int v17; // [esp+0h] [ebp-7Ch]
  unsigned int v18; // [esp+0h] [ebp-7Ch]
  int v19; // [esp+4h] [ebp-78h]
  int v20[9]; // [esp+8h] [ebp-74h] BYREF
  void *v21; // [esp+2Ch] [ebp-50h]
  int v22; // [esp+30h] [ebp-4Ch] BYREF
  int v23; // [esp+34h] [ebp-48h]
  int v24; // [esp+38h] [ebp-44h]
  int v25; // [esp+3Ch] [ebp-40h]
  int v26; // [esp+40h] [ebp-3Ch]
  int v27; // [esp+44h] [ebp-38h]
  int v28; // [esp+48h] [ebp-34h]
  void *v29; // [esp+4Ch] [ebp-30h]
  int v30; // [esp+50h] [ebp-2Ch]
  unsigned int v31; // [esp+54h] [ebp-28h] BYREF
  char v32[4]; // [esp+58h] [ebp-24h] BYREF
  char v33[4]; // [esp+5Ch] [ebp-20h] BYREF
  unsigned int v34; // [esp+60h] [ebp-1Ch] BYREF
  int *v35; // [esp+64h] [ebp-18h] BYREF
  void *v36[2]; // [esp+68h] [ebp-14h] BYREF
  int v37; // [esp+78h] [ebp-4h]
  void *retaddr; // [esp+80h] [ebp+4h]

  v36[1] = v20;
  v37 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
    1u,
    v17,
    v19);
  v35 = 0;
  v31 = 0;
  LOBYTE(v37) = 1;
  v2 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 12) + 4) - 48);
  v20[8] = (int)v2;
  AcquireSRWLockExclusive(v2);
  LOBYTE(v37) = 2;
  v3 = *((_DWORD *)this + 8);
  if ( !v3 )
  {
    LOBYTE(v37) = 1;
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    LOBYTE(v37) = 0;
    return 0;
  }
  v35 = (int *)*((_DWORD *)this + 25);
  Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=((int *)&v31, (int *)(v3 + 4));
  LOBYTE(v37) = 1;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  *(_DWORD *)v32 = 0;
  LOBYTE(v37) = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v32);
  v18 = v31;
  v29 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v31 + 16))(*(_DWORD *)(*(_DWORD *)v31 + 16));
  v5 = retaddr;
  if ( (int)v29 < 0 )
  {
    v16 = (int *)v29;
    v15 = (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp";
    goto LABEL_35;
  }
  v36[0] = 0;
  LOBYTE(v37) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v36);
  if ( *((_DWORD *)this + 24) )
  {
    v30 = Microsoft::WRL::AgileRef::InternalResolve(
            (ModalExperienceDialog *)((char *)this + 96),
            &_GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
            v36);
  }
  else
  {
    v36[0] = 0;
    v30 = -2147024809;
  }
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)v30,
      v18,
      v32,
      v20[0]);
    goto LABEL_36;
  }
  if ( a2 )
  {
    if ( !v35 )
      goto LABEL_24;
    v16 = v35;
    v15 = (wil::details::in1diag3 *)v36[0];
    v28 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v36[0] + 20))(*(_DWORD *)(*(_DWORD *)v36[0] + 20));
    v5 = retaddr;
    if ( v28 >= 0 )
    {
      v6 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 12) + 4) - 48);
      v20[7] = (int)v6;
      AcquireSRWLockExclusive(v6);
      *((_DWORD *)this + 25) = 0;
      LOBYTE(v37) = 4;
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
      goto LABEL_24;
    }
LABEL_35:
    wil::details::in1diag3::_Throw_Hr(v5, v15, v16, v18, v32, v20[0]);
LABEL_36:
    JUMPOUT(0x102CE6B6);
  }
  v16 = &v22;
  v15 = *(wil::details::in1diag3 **)v32;
  v27 = (*(int (__thiscall **)(_DWORD))(**(_DWORD **)v32 + 12))(*(_DWORD *)(**(_DWORD **)v32 + 12));
  v5 = retaddr;
  if ( v27 < 0 )
    goto LABEL_35;
  v20[4] = 2;
  v20[5] = v22;
  v7 = *(_DWORD *)v36[0];
  if ( v35 )
  {
    v25 = (*(int (__thiscall **)(_DWORD, void *, int *, int, int))(v7 + 16))(*(_DWORD *)(v7 + 16), v36[0], v35, 2, v22);
    v5 = retaddr;
    if ( v25 >= 0 )
      goto LABEL_24;
    goto LABEL_35;
  }
  v26 = (*(int (__thiscall **)(_DWORD, void *, int, int, char *, int **))(v7 + 12))(
          *(_DWORD *)(v7 + 12),
          v36[0],
          2,
          v22,
          this != (ModalExperienceDialog *)56 ? (char *)this - 4 : 0,
          &v35);
  v5 = retaddr;
  if ( v26 < 0 )
    goto LABEL_35;
  v8 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 12) + 4) - 48);
  v20[6] = (int)v8;
  AcquireSRWLockExclusive(v8);
  *((_DWORD *)this + 25) = v35;
  LOBYTE(v37) = 4;
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
LABEL_24:
  *(_DWORD *)v33 = 0;
  LOBYTE(v37) = 7;
  v9 = *(_DWORD *)v32;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v33);
  v10 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v9 + 72))(*(_DWORD *)(*(_DWORD *)v9 + 72));
  v21 = v10;
  if ( (int)v10 >= 0 )
  {
    v34 = 0;
    v24 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)v33 + 48))(
            *(_DWORD *)(**(_DWORD **)v33 + 48),
            *(_DWORD *)v33,
            &v34);
    v5 = retaddr;
    if ( v24 >= 0 )
    {
      v12 = v34;
      if ( a2 )
      {
        v34 &= ~0x100u;
        v13 = v12 & 0xFFFFFCFF | 0x200;
      }
      else
      {
        v34 &= ~0x200u;
        v13 = v12 & 0xFFFFFCFF | 0x100;
      }
      v34 = v13;
      v23 = (*(int (__thiscall **)(_DWORD, _DWORD, int, unsigned int))(**(_DWORD **)v33 + 44))(
              *(_DWORD *)(**(_DWORD **)v33 + 44),
              *(_DWORD *)v33,
              1023,
              v13);
      v5 = retaddr;
      if ( v23 >= 0 )
      {
        LOBYTE(v37) = 4;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v33);
        LOBYTE(v37) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v36);
        LOBYTE(v37) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v32);
        LOBYTE(v37) = 0;
        v14 = v31;
        v31 = 0;
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        return 0;
      }
    }
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    2918,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v10,
    v9,
    v33,
    (int)v15);
  LOBYTE(v37) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v33);
  LOBYTE(v37) = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v36);
  LOBYTE(v37) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v32);
  LOBYTE(v37) = 0;
  v11 = v31;
  v31 = 0;
  (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  return v21;
}
