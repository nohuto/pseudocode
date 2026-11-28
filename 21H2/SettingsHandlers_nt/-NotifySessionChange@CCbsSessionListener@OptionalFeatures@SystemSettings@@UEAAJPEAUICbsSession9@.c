/*
 * XREFs of ?NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@@W4_CbsSessionState@@@Z @ 0x1801691A8
 * Callers:
 *     ?NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@$4PPPPPPPM@A@EAAJPEAUICbsSession9@@W4_CbsSessionState@@@Z @ 0x180169740 (-NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@$4PPPPPPPM@A@EAAJPEAUI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180162FD4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ??$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@Z @ 0x180168AC0 (--$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::OptionalFeatures::CCbsSessionListener::NotifySessionChange(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  int v4; // eax
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rsi
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // r15
  __int64 v13; // rcx
  const char *v14; // r9
  __int64 result; // rax
  _QWORD *v16; // rdi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  const unsigned __int16 *v22; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD *v23; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v24; // [rsp+50h] [rbp-B8h]
  __int128 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+68h] [rbp-A0h]
  _BYTE v27[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v28; // [rsp+88h] [rbp-80h]
  __int64 v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+A8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  int v32; // [rsp+118h] [rbp+10h] BYREF
  __int64 v33; // [rsp+128h] [rbp+20h] BYREF

  v3 = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v33 = 0LL;
  v32 = 0;
  v25 = 0LL;
  v26 = 0LL;
  try
  {
    v4 = (**(__int64 (***)(void))a2)();
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(MEMORY[0] + 88LL))(0LL, &v21);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v8 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(MEMORY[0] + 176LL))(0LL, 0LL, &v33);
        v5 = v4;
        if ( v4 >= 0 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int128 *, int *))(*(_QWORD *)v33 + 24LL))(
                     v33,
                     1LL,
                     &v25,
                     &v32)
               && v32 )
          {
            if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
            {
              v9 = *((_QWORD *)&v26 + 1);
              v10 = v26;
              v11 = v21;
              Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
              memset_0(v27, 0, 0x60uLL);
              v28 = v10;
              v29 = v9;
              v30 = v11;
              v23 = v27;
              SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_0a9e2e77757166d0ebc4331dcefdf894_>(
                (__int64)Current + 40,
                &v23);
            }
          }
          v13 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          v5 = 0;
          goto LABEL_20;
        }
        v6 = 245LL;
      }
      else
      {
        v6 = 244LL;
      }
    }
    else
    {
      v6 = 243LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
      (const char *)(unsigned int)v4);
    v7 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
LABEL_20:
    if ( v5 >= 0 )
    {
      v16 = operator new(0x28uLL);
      *v16 = &SystemSettings::OptionalFeatures::CCbsConUIHandler::`vftable';
      v16[2] = 0LL;
      v16[3] = 0LL;
      v16[4] = 0LL;
      *((_DWORD *)v16 + 2) = 1;
      if ( v16 )
      {
        ((void (__fastcall *)(_QWORD *))*(&SystemSettings::OptionalFeatures::CCbsConUIHandler::`vftable' + 1))(v16);
        v3 = v16;
        v24 = v16;
      }
      v17 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)a2 + 88LL))(a2, &v22);
      v18 = v17;
      if ( v17 >= 0 )
      {
        if ( v22 )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(v3 + 2),
            v22,
            0xFFFFFFFFFFFFFFFFuLL);
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 128LL))(a2, v3);
        v20 = v19;
        if ( v19 >= 0 )
        {
          if ( v3 )
            (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x115,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
            (const char *)(unsigned int)v19);
          if ( v3 )
            (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
          result = v20;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x111,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
          (const char *)(unsigned int)v17);
        if ( v3 )
          (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
        result = v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
        (const char *)(unsigned int)v5);
      result = (unsigned int)v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x119,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
                           v14);
  }
  return result;
}
