/*
 * XREFs of ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x69A2A274
 * Callers:
 *     ??$As@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x699882DB (--$As@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WeakRef@WRL@.c)
 *     _lambda_1211f0d462f896258916c7e5174e7939_::operator() @ 0x69994E6B (_lambda_1211f0d462f896258916c7e5174e7939_--operator().c)
 *     ?CopyLocal@AgileGitPtr@@QBEJABU_GUID@@PAPAX@Z @ 0x69A29384 (-CopyLocal@AgileGitPtr@@QBEJABU_GUID@@PAPAX@Z.c)
 *     ?ComputeEnterpriseIdForSelection@@YGJABVAgileRef@WRL@Microsoft@@PAXPAPAG@Z @ 0x69AC6721 (-ComputeEnterpriseIdForSelection@@YGJABVAgileRef@WRL@Microsoft@@PAXPAPAG@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B5B0F5 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_61939c059b140facabef22319b239efc_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivatedEventArgs@Activation@ApplicationModel@2@ABV_lambda_61939c059b140facabef22319b239efc_@@@Z @ 0x69CEEBA2 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::WeakRef::InternalResolve(
        Microsoft::WRL::WeakRef *this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  int v3; // ecx

  *a3 = 0;
  v3 = *(_DWORD *)this;
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _GUID *, struct IInspectable **))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             a2,
             a3);
  else
    return 0;
}
