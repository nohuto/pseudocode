/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_0c2097780fee2ab9c4063cc191eea8ea___ @ 0x103E36CC
 * Callers:
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3E21 (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _lambda_0c2097780fee2ab9c4063cc191eea8ea_::operator() @ 0x103E3A30 (_lambda_0c2097780fee2ab9c4063cc191eea8ea_--operator().c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YGJPBGPAPAUIObjectArray@@@Z @ 0x103E47B1 (-FindAllApplicationsByAppID@CallerIdentity@@YGJPBGPAPAUIObjectArray@@@Z.c)
 */

int __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_0c2097780fee2ab9c4063cc191eea8ea___(
        int a1,
        const unsigned __int16 *a2)
{
  int AllApplicationsByAppID; // esi
  int v3; // ecx
  unsigned int i; // ebx
  CEnumerableObjectCollection *v5; // edi
  CallerIdentity *v7; // [esp+0h] [ebp-18h]
  struct IObjectArray **v9; // [esp+8h] [ebp-10h] BYREF
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  CEnumerableObjectCollection *v11; // [esp+10h] [ebp-8h] BYREF
  char v12; // [esp+17h] [ebp-1h] BYREF

  v11 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v11);
  AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(v7, a2, v9);
  if ( AllApplicationsByAppID >= 0 )
  {
    v3 = *(_DWORD *)v11;
    v12 = 1;
    AllApplicationsByAppID = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, struct IObjectArray ***))(v3 + 12))(
                               *(_DWORD *)(v3 + 12),
                               v11,
                               &v9);
    for ( i = 0; AllApplicationsByAppID >= 0; ++i )
    {
      if ( !v12 || i >= (unsigned int)v9 )
        break;
      v10 = 0;
      v5 = v11;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      AllApplicationsByAppID = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int, GUID *, int *))(*(_DWORD *)v5 + 16))(
                                 *(_DWORD *)(*(_DWORD *)v5 + 16),
                                 v5,
                                 i,
                                 &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
                                 &v10);
      if ( AllApplicationsByAppID >= 0 )
        AllApplicationsByAppID = lambda_0c2097780fee2ab9c4063cc191eea8ea_::operator()(v10, &v12);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v11);
  return AllApplicationsByAppID;
}
