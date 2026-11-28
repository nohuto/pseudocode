/*
 * XREFs of ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z @ 0x180128C1C
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F6CD0 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F85A0 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800F8EA0 (-Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800FAD50 (-SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 *     ?NotifyErrorMessageCodeChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ @ 0x180128040 (-NotifyErrorMessageCodeChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?NotifyFolderListChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ @ 0x180128080 (-NotifyFolderListChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801280C0 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 *     ?RegistryChangeCallback_BackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x180128150 (-RegistryChangeCallback_BackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSe.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800158B0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180015950 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
        __int64 a1,
        unsigned int **a2)
{
  PSRWLOCK v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  _QWORD *i; // rax
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rbx
  unsigned __int64 v11; // rcx
  unsigned __int128 v12; // rax
  __int64 v13; // r8
  unsigned __int64 v14; // r15
  int v15; // eax
  RTL_SRWLOCK *v16; // rax
  _QWORD *v17; // [rsp+30h] [rbp-68h]
  PSRWLOCK v18; // [rsp+38h] [rbp-60h] BYREF
  PSRWLOCK v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  __int64 v21; // [rsp+50h] [rbp-48h]
  unsigned __int64 v22; // [rsp+58h] [rbp-40h]
  PSRWLOCK SRWLock; // [rsp+B0h] [rbp+18h] BYREF

  v4 = 0LL;
  v19 = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v6 = 0LL;
  v22 = 0LL;
LABEL_2:
  v18 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  for ( i = *(_QWORD **)(a1 + 24); i != (_QWORD *)(a1 + 24); i = (_QWORD *)*i )
  {
    v8 = (RTL_SRWLOCK *)(i - 1);
    v9 = 0LL;
    if ( !v5 )
    {
LABEL_7:
      v17 = i - 1;
      v10 = v8 + 3;
      AcquireSRWLockShared(v10);
      SRWLock = v10;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v18,
        &SRWLock);
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      if ( a1 != -96 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v17 + 8LL))(v17, **a2);
      if ( v5 == v6 )
      {
        v11 = v5 + 1;
        if ( v5 + 1 > 0xFFFFFFFE )
          goto LABEL_30;
        if ( v11 > v6 )
        {
          v12 = v6 * (unsigned __int128)2uLL;
          v13 = 2 * v6;
          if ( !is_mul_ok(v6, 2uLL) )
          {
            v13 = -1LL;
            DWORD2(v12) = -2147024362;
          }
          if ( SDWORD2(v12) < 0 )
            goto LABEL_30;
          v14 = v6 + 4096;
          if ( v13 - v6 <= 0x1000 )
            v14 = v13;
          if ( v11 > v14 )
            v14 = v5 + 1;
          if ( v14 > 0xFFFFFFFE )
            v14 = 4294967294LL;
          SRWLock = 0LL;
          if ( !is_mul_ok(v14, 8uLL) )
          {
            v15 = -2147024362;
            goto LABEL_29;
          }
          v15 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v14 * (unsigned __int128)8uLL) >> 64,
                  v4,
                  8 * v14,
                  (void **)&SRWLock);
          if ( v15 < 0 )
            goto LABEL_30;
          v6 = v14;
          v22 = v14;
          v4 = SRWLock;
          v19 = SRWLock;
LABEL_29:
          if ( v15 < 0 )
          {
LABEL_30:
            if ( v18 )
              ReleaseSRWLockShared(v18);
            goto LABEL_38;
          }
        }
      }
      v20 = ++v5;
      v16 = &v4[v5 - 1];
      if ( v16 )
        v16->Ptr = v17;
      if ( v18 )
        ReleaseSRWLockShared(v18);
      goto LABEL_2;
    }
    while ( v4[v9].Ptr != v8 )
    {
      if ( ++v9 >= v5 )
        goto LABEL_7;
    }
  }
  if ( a1 != -96 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
LABEL_38:
  if ( v4 )
    CoTaskMemFree(v4);
}
