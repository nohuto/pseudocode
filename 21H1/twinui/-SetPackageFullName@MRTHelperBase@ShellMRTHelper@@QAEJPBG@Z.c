/*
 * XREFs of ?SetPackageFullName@MRTHelperBase@ShellMRTHelper@@QAEJPBG@Z @ 0x1039B2EB
 * Callers:
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YGJPBGPAPAG11@Z @ 0x10397981 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YGJPBGPAPAG11@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetPackageFullName@MRTHelperBase@ShellMRTHelper@@QAEJPBG@Z @ 0x1039B2EB
 * Reason: Hex-Rays returned no pseudocode for 0x1039B2EB
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001039B2EB: mov     edi, edi
 * 000000001039B2ED: push    ebp; char *
 * 000000001039B2EE: mov     ebp, esp
 * 000000001039B2F0: push    esi; unsigned int
 * 000000001039B2F1: push    0FFFFFFFFh
 * 000000001039B2F3: push    [ebp+arg_0]
 * 000000001039B2F6: mov     word ptr [ecx+21h], 1
 * 000000001039B2FC: add     ecx, 24h ; '$'
 * 000000001039B2FF: call    ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z; Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<ushort>>::_Initialize(ushort const *,uint)
 * 000000001039B304: mov     esi, eax
 * 000000001039B306: test    esi, esi
 * 000000001039B308: jns     short loc_1039B31F
 * 000000001039B30A: mov     ecx, [ebp+4]
 * 000000001039B30D: push    esi; void *
 * 000000001039B30E: push    offset aInternalShellc_0; "internal\\shellcommondesktopbase\\inc\\"...
 * 000000001039B313: push    30h ; '0'
 * 000000001039B315: pop     edx
 * 000000001039B316: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001039B31B: mov     eax, esi
 * 000000001039B31D: jmp     short loc_1039B321
 * 000000001039B31F: xor     eax, eax
 * 000000001039B321: pop     esi
 * 000000001039B322: pop     ebp
 * 000000001039B323: retn    4
 */
