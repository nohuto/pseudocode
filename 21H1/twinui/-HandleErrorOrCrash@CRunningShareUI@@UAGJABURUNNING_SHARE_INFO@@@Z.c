/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UAGJABURUNNING_SHARE_INFO@@@Z @ 0x1036B590
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?GetFutureFileTime@@YGJKPAU_FILETIME@@@Z @ 0x10318687 (-GetFutureFileTime@@YGJKPAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1036B7B0 (-_EnsureToastInfo@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_00.c)
 */

int __stdcall CRunningShareUI::HandleErrorOrCrash(RTL_SRWLOCK *this, const struct RUNNING_SHARE_INFO *a2)
{
  const struct RUNNING_SHARE_INFO *v2; // eax
  RTL_SRWLOCK *v3; // edx
  int v4; // ebx
  unsigned int *v5; // edi
  int v6; // ecx
  _DWORD *v7; // edi
  unsigned __int16 *v8; // ecx
  int FutureFileTime; // edi
  int v10; // eax
  _DWORD *v11; // edi
  int v12; // eax
  ULONGLONG v13; // rax
  unsigned int v14; // ecx
  RTL_SRWLOCK *v15; // eax
  _FILETIME pftDueTime; // [esp+Ch] [ebp-14h] BYREF
  int v18; // [esp+18h] [ebp-8h]
  PSRWLOCK SRWLock; // [esp+1Ch] [ebp-4h]

  v18 = 0;
  SRWLock = this + 7;
  AcquireSRWLockExclusive(this + 7);
  v2 = a2;
  v3 = this;
  v4 = *((_DWORD *)a2 + 4) != 1 ? 112 : 32;
  v5 = (unsigned int *)((char *)&this[10] + v4);
  v6 = *(int *)((char *)&this->Ptr + v4);
  if ( !v6 )
  {
    *(PVOID *)((char *)&this->Ptr + v4) = (PVOID)1;
    *v5 = *(_DWORD *)a2;
    v7 = v5 + 1;
    *v7++ = *((_DWORD *)a2 + 1);
    *v7 = *((_DWORD *)a2 + 2);
    v7[1] = *((_DWORD *)a2 + 3);
    v8 = (unsigned __int16 *)*((_DWORD *)a2 + 8);
    if ( v8 )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (PVOID *)((char *)&this[4].Ptr + v4),
                         v8,
                         0xFFFFFFFF);
      if ( FutureFileTime < 0 )
      {
LABEL_18:
        v15 = SRWLock;
        goto LABEL_19;
      }
      v3 = this;
      v2 = a2;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (PVOID *)((char *)&v3[7].Ptr + v4),
            *((unsigned __int16 **)v2 + 6),
            0xFFFFFFFF);
    v3 = this;
    FutureFileTime = v10;
    goto LABEL_17;
  }
  *v5 = GUID_NULL.Data1;
  v11 = v5 + 1;
  *v11++ = *(_DWORD *)&GUID_NULL.Data2;
  *v11 = *(_DWORD *)GUID_NULL.Data4;
  v11[1] = *(_DWORD *)&GUID_NULL.Data4[4];
  if ( v6 != 1 && v6 != 2 )
  {
    FutureFileTime = v18;
    goto LABEL_12;
  }
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((PVOID *)((char *)&this[4].Ptr + v4))
    || (v12 = StrCmpW(*(PCWSTR *)((char *)&this[4].Ptr + v4), *((PCWSTR *)a2 + 8)), v3 = this, v12) )
  {
    FutureFileTime = v18;
    *(PVOID *)((char *)&v3->Ptr + v4) = (PVOID)3;
LABEL_17:
    if ( FutureFileTime < 0 )
      goto LABEL_18;
    goto LABEL_11;
  }
  *(PVOID *)((char *)&this->Ptr + v4) = (PVOID)2;
  FutureFileTime = v18;
LABEL_11:
  v2 = a2;
LABEL_12:
  if ( *((_BYTE *)&v3[3].Ptr + v4) )
    goto LABEL_18;
  FutureFileTime = CRunningShareUI::_EnsureToastInfo(v3, *((_DWORD *)v2 + 4));
  if ( FutureFileTime < 0 )
    goto LABEL_18;
  v13 = GetTickCount64() - *(_QWORD *)((char *)&this[14].Ptr + v4);
  if ( v13 > 0xE290 )
    v14 = 2000;
  else
    v14 = 60000 - v13;
  FutureFileTime = GetFutureFileTime(v14, &pftDueTime);
  v15 = SRWLock;
  if ( FutureFileTime >= 0 )
  {
    *((_BYTE *)&this[3].Ptr + v4) = 1;
    if ( v15 )
      ReleaseSRWLockExclusive(v15);
    SetThreadpoolTimer(*(PTP_TIMER *)((char *)&this[1].Ptr + v4), &pftDueTime, 0, 0);
    v15 = 0;
  }
LABEL_19:
  if ( v15 )
    ReleaseSRWLockExclusive(v15);
  return FutureFileTime;
}
