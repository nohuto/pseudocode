/*
 * XREFs of ?OnFramePositionChanged@ModalExperienceDialog@@QAEXXZ @ 0x102CE07E
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z @ 0x102CE6C0 (-OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

void __thiscall ModalExperienceDialog::OnFramePositionChanged(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // esi
  int v3; // ecx
  int v4; // eax
  void *v5; // ecx
  int v6; // ecx
  unsigned int v7; // [esp+0h] [ebp-4Ch] BYREF
  const char *v8; // [esp+4h] [ebp-48h]
  int v9; // [esp+8h] [ebp-44h]
  int v10; // [esp+10h] [ebp-3Ch]
  int v11; // [esp+14h] [ebp-38h]
  RTL_SRWLOCK *v12; // [esp+18h] [ebp-34h]
  int v13; // [esp+1Ch] [ebp-30h]
  int v14; // [esp+20h] [ebp-2Ch] BYREF
  void *v15; // [esp+24h] [ebp-28h]
  void *v16; // [esp+28h] [ebp-24h]
  void *v17; // [esp+2Ch] [ebp-20h]
  int v18; // [esp+30h] [ebp-1Ch] BYREF
  int v19; // [esp+34h] [ebp-18h] BYREF
  void *v20[2]; // [esp+38h] [ebp-14h] BYREF
  int v21; // [esp+48h] [ebp-4h]
  void *retaddr; // [esp+50h] [ebp+4h]

  v20[1] = &v7;
  v21 = 1;
  v18 = 0;
  v2 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(*((_DWORD *)this + 2) + 4) + 8);
  v12 = v2;
  AcquireSRWLockExclusive(v2);
  LOBYTE(v21) = 2;
  v3 = *((_DWORD *)this + 22);
  if ( v3 && *((_DWORD *)this + 39) )
  {
    v13 = *((_DWORD *)this + 39);
    Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=(&v18, (int *)(v3 + 4));
    LOBYTE(v21) = 1;
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    v19 = 0;
    LOBYTE(v21) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v17 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v18 + 16))(
                    *(_DWORD *)(*(_DWORD *)v18 + 16),
                    v18,
                    &v19);
    if ( (int)v17 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v17,
        v7,
        v8,
        v9);
    while ( 1 )
    {
      while ( 1 )
      {
        v16 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v19 + 12))(
                        *(_DWORD *)(*(_DWORD *)v19 + 12),
                        v19,
                        &v14);
        if ( (int)v16 >= 0 )
          break;
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v16,
          v7,
          v8,
          v9);
      }
      v20[0] = 0;
      LOBYTE(v21) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v20);
      if ( *((_DWORD *)this + 38) )
      {
        v4 = Microsoft::WRL::AgileRef::InternalResolve(
               (ModalExperienceDialog *)((char *)this + 152),
               &_GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
               v20);
        v5 = v20[0];
      }
      else
      {
        v5 = 0;
        v20[0] = 0;
        v4 = -2147024809;
      }
      if ( v4 < 0 )
        break;
      v10 = 2;
      v11 = v14;
      v15 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int, int))(*(_DWORD *)v5 + 16))(
                      *(_DWORD *)(*(_DWORD *)v5 + 16),
                      v5,
                      v13,
                      2,
                      v14);
      if ( (int)v15 >= 0 )
        break;
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v15,
        v7,
        v8,
        v9);
    }
    LOBYTE(v21) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v20);
    LOBYTE(v21) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    LOBYTE(v21) = 0;
    v6 = v18;
    v18 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  else
  {
    LOBYTE(v21) = 1;
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
  }
}
