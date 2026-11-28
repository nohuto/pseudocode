/*
 * XREFs of _lambda_aba55d14837ff1ea319e0474d3bec1f4_::operator() @ 0x101431AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4__&_::Run @ 0x10143C40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??4?$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101A1460 (--4-$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QAE@XZ @ 0x102CAC99 (--1CAutoSRWExclusiveLock@@QAE@XZ.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIUnknown@@@Z @ 0x102CBC2B (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIUnk.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AAEJIPAPAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x102CC318 (-ComputeNewTargetOwner@ModalExperienceDialog@@AAEJIPAPAUIObjectWithWindow@ViewManagerInterop@Des.c)
 *     ?DismissExperience@ModalExperienceDialog@@AAEXXZ @ 0x102CC79B (-DismissExperience@ModalExperienceDialog@@AAEXXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IAE?AVCAutoSRWExclusiveLock@@XZ @ 0x102CD8F2 (-LockExclusive@ObjectWithSrwLock@@IAE-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXXZ @ 0x102CED22 (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXXZ.c)
 */

void *__thiscall lambda_aba55d14837ff1ea319e0474d3bec1f4_::operator()(ModalExperienceDialog **this)
{
  ModalExperienceDialog *v2; // edi
  void *v3; // esi
  int v4; // edx
  ModalExperienceDialog *v5; // ecx
  int v6; // esi
  _DWORD *v7; // ecx
  _DWORD *v8; // ecx
  int **v9; // esi
  int v10; // edx
  int **v11; // ecx
  unsigned int v13; // [esp+0h] [ebp-44h]
  const char *v14; // [esp+4h] [ebp-40h]
  int v15; // [esp+8h] [ebp-3Ch]
  _BYTE v16[4]; // [esp+10h] [ebp-34h] BYREF
  ModalExperienceDialog *v17; // [esp+14h] [ebp-30h]
  char v18; // [esp+18h] [ebp-2Ch]
  int v19; // [esp+1Ch] [ebp-28h]
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v20; // [esp+20h] [ebp-24h] BYREF
  char v21; // [esp+27h] [ebp-1Dh] BYREF
  _BYTE v22[4]; // [esp+28h] [ebp-1Ch] BYREF
  HWND hwnd; // [esp+2Ch] [ebp-18h]
  int v24; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  v2 = *this;
  v17 = v2;
  v18 = 1;
  v24 = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, char *))(**((_DWORD **)v2 + 33) + 24))(
                 *(_DWORD *)(**((_DWORD **)v2 + 33) + 24),
                 *((_DWORD **)v2 + 33),
                 &v21);
  if ( (int)v3 < 0 )
  {
    v4 = 3136;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v3,
      v13,
      v14,
      v15);
    goto LABEL_35;
  }
  v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _BYTE *))(**((_DWORD **)*this + 33) + 36))(
                 *(_DWORD *)(**((_DWORD **)*this + 33) + 36),
                 *((_DWORD *)*this + 33),
                 v22);
  if ( (int)v3 < 0 )
  {
    v4 = 3139;
    goto LABEL_5;
  }
  v5 = *this;
  v6 = 0;
  v19 = 0;
  ObjectWithSrwLock::LockExclusive((char *)v5 + *(_DWORD *)(*((_DWORD *)v5 + 2) + 4) + 8, v16);
  LOBYTE(v24) = 1;
  if ( (*((_BYTE *)*this + 148) & 8) != 0 && !*((_DWORD *)*this + 31) )
  {
    v6 = 2;
LABEL_17:
    v19 = v6;
    goto LABEL_18;
  }
  v7 = (_DWORD *)((char *)*this + 148);
  if ( v21 )
    *v7 &= ~2u;
  else
    *v7 |= 2u;
  v8 = (_DWORD *)((char *)*this + 148);
  if ( hwnd )
    *v8 &= ~4u;
  else
    *v8 |= 4u;
  if ( !*((_DWORD *)*this + 37) )
  {
    v6 = 1;
    goto LABEL_17;
  }
LABEL_18:
  LOBYTE(v24) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v16);
  if ( v6 == 2 )
  {
    v3 = 0;
    goto LABEL_35;
  }
  v9 = 0;
  v20 = 0;
  LOBYTE(v24) = 2;
  if ( v19 == 1 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    v3 = (void *)ModalExperienceDialog::ComputeNewTargetOwner(*this, hwnd, &v20);
    if ( (int)v3 < 0 )
    {
      v10 = 3180;
      goto LABEL_32;
    }
    v9 = (int **)v20;
  }
  v11 = (int **)*((_DWORD *)*this + 32);
  if ( !v11 && !v9 || SHIsSameObject(v11, v9) )
    goto LABEL_33;
  if ( *((_DWORD *)*this + 32) )
  {
    Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=(&v20);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(*this);
  }
  if ( !v9
    || (Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=(&v20),
        v3 = (void *)Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(*this, v9),
        (int)v3 >= 0) )
  {
LABEL_33:
    v18 = 0;
    v3 = 0;
    goto LABEL_34;
  }
  v10 = 3204;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    v10,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v3,
    v13,
    v14,
    v15);
LABEL_34:
  LOBYTE(v24) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
LABEL_35:
  v24 = -1;
  if ( v18 )
  {
    v18 = 0;
    ModalExperienceDialog::DismissExperience(v2);
  }
  return v3;
}
