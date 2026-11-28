/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FEC40
 * Callers:
 *     ?QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z @ 0x100B8B80 (-QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?SnapServiceProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FEB2D (-SnapServiceProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x101008C0 (-PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10161B30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10161B30.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // esi
  int v4; // edi

  v3 = a1;
  v4 = 0;
  *a3 = 0;
  if ( !*a2
    && a2[1] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || *a2 == -172187007
    && a2[1] == *(_DWORD *)&_GUID_f5bca281_598d_4411_a252_74a25d86fc95.Data2
    && a2[2] == *(_DWORD *)_GUID_f5bca281_598d_4411_a252_74a25d86fc95.Data4
    && a2[3] == *(_DWORD *)&_GUID_f5bca281_598d_4411_a252_74a25d86fc95.Data4[4] )
  {
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(a2, &_GUID_fff59320_db70_4865_8fed_8b502d692f12) )
  {
    v3 = a1 + 4;
LABEL_7:
    *a3 = v3;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    return v4;
  }
  return -2147467262;
}
