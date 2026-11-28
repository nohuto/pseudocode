/*
 * XREFs of ?FindAllApplicationsByAppID@CallerIdentity@@YGJPBGPAPAUIObjectArray@@@Z @ 0x103E47B1
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_0c2097780fee2ab9c4063cc191eea8ea___ @ 0x103E36CC (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_0c2097780fee2ab9c4063cc191e.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585ea32e___ @ 0x103E3781 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_bbc5e181bcf85ac04db44de4a1b91689___ @ 0x103E3849 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_bbc5e181bcf85ac04db44de4a1b.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YGJPAUIUnknown@@PBGPAPAUIObjectArray@@@Z @ 0x103E470F (-FindAllApplicationsByAppID@CallerIdentity@@YGJPAUIUnknown@@PBGPAPAUIObjectArray@@@Z.c)
 */

HRESULT __fastcall CallerIdentity::FindAllApplicationsByAppID(int a1, CallerIdentity *a2)
{
  HRESULT AllApplicationsByAppID; // esi
  struct IUnknown *v6; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-Ch]
  struct IObjectArray **v8; // [esp+8h] [ebp-8h]
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  ppv = 0;
  *(_DWORD *)a2 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  AllApplicationsByAppID = CoCreateInstance(
                             &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                             0,
                             0x404u,
                             &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                             &ppv);
  if ( AllApplicationsByAppID >= 0 )
    AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(a1, (_DWORD **)ppv, a2, v6, v7, v8);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return AllApplicationsByAppID;
}
