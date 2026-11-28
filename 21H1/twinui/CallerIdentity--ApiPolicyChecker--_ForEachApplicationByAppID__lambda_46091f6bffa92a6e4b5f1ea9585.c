/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585ea32e___ @ 0x103E3781
 * Callers:
 *     ?IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3E07 (-IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z @ 0x103E3E61 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     CallerIdentity::ApiPolicyChecker::IsApplicationForeground @ 0x103E3DC1 (CallerIdentity--ApiPolicyChecker--IsApplicationForeground.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YGJPBGPAPAUIObjectArray@@@Z @ 0x103E47B1 (-FindAllApplicationsByAppID@CallerIdentity@@YGJPBGPAPAUIObjectArray@@@Z.c)
 */

int __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585ea32e___(
        int a1,
        const unsigned __int16 *a2)
{
  int AllApplicationsByAppID; // esi
  int v3; // ecx
  unsigned int i; // ebx
  CEnumerableObjectCollection *v5; // edi
  CallerIdentity *v7; // [esp+0h] [ebp-18h]
  _DWORD *v9; // [esp+4h] [ebp-14h]
  struct IObjectArray **v10; // [esp+8h] [ebp-10h] BYREF
  int v11; // [esp+Ch] [ebp-Ch] BYREF
  CEnumerableObjectCollection *v12; // [esp+10h] [ebp-8h] BYREF
  bool v13; // [esp+17h] [ebp-1h]

  v12 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
  AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(v7, a2, v10);
  if ( AllApplicationsByAppID >= 0 )
  {
    v3 = *(_DWORD *)v12;
    v13 = 1;
    AllApplicationsByAppID = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, struct IObjectArray ***))(v3 + 12))(
                               *(_DWORD *)(v3 + 12),
                               v12,
                               &v10);
    for ( i = 0; AllApplicationsByAppID >= 0; ++i )
    {
      if ( !v13 || i >= (unsigned int)v10 )
        break;
      v11 = 0;
      v5 = v12;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
      AllApplicationsByAppID = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int, GUID *, int *))(*(_DWORD *)v5 + 16))(
                                 *(_DWORD *)(*(_DWORD *)v5 + 16),
                                 v5,
                                 i,
                                 &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
                                 &v11);
      if ( AllApplicationsByAppID >= 0 )
      {
        AllApplicationsByAppID = CallerIdentity::ApiPolicyChecker::IsApplicationForeground(v11, *v9, v9[1]);
        if ( AllApplicationsByAppID >= 0 )
          v13 = *(_DWORD *)v9[1] == 0;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
  return AllApplicationsByAppID;
}
