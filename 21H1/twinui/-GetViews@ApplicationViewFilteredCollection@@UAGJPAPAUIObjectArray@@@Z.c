/*
 * XREFs of ?GetViews@ApplicationViewFilteredCollection@@UAGJPAPAUIObjectArray@@@Z @ 0x1038DD30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__stdcall ApplicationViewFilteredCollection::GetViews(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  RTL_SRWLOCK *v2; // ebx
  void *Instance; // eax
  void *v4; // esi
  int *Ptr; // edi
  int *v6; // ebx
  int v7; // esi
  void *v8; // eax
  struct IObjectArray *v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-30h]
  unsigned int v12; // [esp+0h] [ebp-30h]
  void **v13; // [esp+4h] [ebp-2Ch]
  const char *v14; // [esp+4h] [ebp-2Ch]
  int v15; // [esp+8h] [ebp-28h]
  void (__stdcall *v16)(PSRWLOCK); // [esp+10h] [ebp-20h] BYREF
  RTL_SRWLOCK *v17; // [esp+14h] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v18; // [esp+18h] [ebp-18h]
  int v19; // [esp+1Ch] [ebp-14h] BYREF
  int v20[4]; // [esp+20h] [ebp-10h] BYREF
  void *retaddr; // [esp+34h] [ebp+4h]

  v2 = this + 24;
  v18 = this + 24;
  AcquireSRWLockShared(this + 24);
  v20[0] = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v20);
  Instance = (void *)CEnumerableObjectCollection::CreateInstance(v20, v11, v13);
  v4 = Instance;
  if ( (int)Instance >= 0 )
  {
    Ptr = (int *)this[11].Ptr;
    if ( Ptr != &Ptr[(int)this[12].Ptr] )
    {
      v6 = &Ptr[(int)this[12].Ptr];
      do
      {
        v19 = *Ptr;
        v7 = v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v19);
        v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v20[0] + 20))(
                       *(_DWORD *)(*(_DWORD *)v20[0] + 20),
                       v20[0],
                       v7);
        if ( (int)v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
            v8,
            v12,
            v14,
            v15);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        ++Ptr;
      }
      while ( Ptr != v6 );
      v2 = v18;
    }
    v9 = (struct IObjectArray *)v20[0];
    v20[0] = 0;
    v4 = 0;
    *a2 = v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      118,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      Instance,
      v12,
      v14,
      v15);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v20);
  v20[3] = 0;
  if ( v2 )
  {
    v16 = ReleaseSRWLockShared;
    v17 = v2;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
  return v4;
}
