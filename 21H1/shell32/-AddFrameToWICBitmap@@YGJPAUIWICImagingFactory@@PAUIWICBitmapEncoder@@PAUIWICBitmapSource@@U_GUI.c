/*
 * XREFs of ?AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x69C2C650
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x69C2CA91 (-GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z @ 0x69A3B323 (--4-$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativ.c)
 *     ?ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PAPAU2@@Z @ 0x69C2C83D (-ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmap.c)
 */

/*
 * Hex-Rays decompilation failed for ?AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x69C2C650
 * Reason: Hex-Rays returned no pseudocode for 0x69C2C650
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C2C650: push    8
 * 0000000069C2C652: push    50h ; 'P'
 * 0000000069C2C654: mov     eax, offset loc_699CB0E7
 * 0000000069C2C659: call    __EH_prolog3_GS_align
 * 0000000069C2C65E: mov     [ebp-1Ch], edx
 * 0000000069C2C661: mov     [ebp-60h], ecx
 * 0000000069C2C664: mov     eax, [ebx+8]
 * 0000000069C2C667: lea     esi, [ebx+10h]
 * 0000000069C2C66A: lea     edi, [ebp-38h]
 * 0000000069C2C66D: mov     [ebp-5Ch], eax
 * 0000000069C2C670: movsd
 * 0000000069C2C671: xor     eax, eax
 * 0000000069C2C673: mov     [ebp-18h], eax
 * 0000000069C2C676: movsd
 * 0000000069C2C677: movsd
 * 0000000069C2C678: movsd
 * 0000000069C2C679: mov     [ebp-4], eax
 * 0000000069C2C67C: mov     [ebp-20h], eax
 * 0000000069C2C67F: mov     byte ptr [ebp-4], 1
 * 0000000069C2C683: lea     ecx, [ebp-20h]
 * 0000000069C2C686: mov     eax, [edx]
 * 0000000069C2C688: mov     esi, [eax+28h]
 * 0000000069C2C68B: call    ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(void)
 * 0000000069C2C690: lea     ecx, [ebp-18h]
 * 0000000069C2C693: call    ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(void)
 * 0000000069C2C698: lea     eax, [ebp-20h]
 * 0000000069C2C69B: mov     ecx, esi
 * 0000000069C2C69D: push    eax
 * 0000000069C2C69E: lea     eax, [ebp-18h]
 * 0000000069C2C6A1: push    eax; unsigned int
 * 0000000069C2C6A2: push    dword ptr [ebp-1Ch]; void *
 * 0000000069C2C6A5: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C2C6AB: call    esi
 * 0000000069C2C6AD: mov     edi, eax
 * 0000000069C2C6AF: test    edi, edi
 * 0000000069C2C6B1: js      loc_69C2C820
 * 0000000069C2C6B7: mov     ecx, [ebp-1Ch]
 * 0000000069C2C6BA: mov     eax, [ecx]
 * 0000000069C2C6BC: mov     esi, [eax+10h]
 * 0000000069C2C6BF: lea     eax, [ebp-58h]
 * 0000000069C2C6C2: push    eax; unsigned int
 * 0000000069C2C6C3: push    ecx; void *
 * 0000000069C2C6C4: mov     ecx, esi
 * 0000000069C2C6C6: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C2C6CC: call    esi
 * 0000000069C2C6CE: mov     edi, eax
 * 0000000069C2C6D0: test    edi, edi
 * 0000000069C2C6D2: js      loc_69C2C820
 * 0000000069C2C6D8: mov     eax, [ebp-18h]
 * 0000000069C2C6DB: push    dword ptr [ebp-20h]; unsigned int
 * 0000000069C2C6DE: push    eax; void *
 * 0000000069C2C6DF: mov     ecx, [eax]
 * 0000000069C2C6E1: mov     esi, [ecx+0Ch]
 * 0000000069C2C6E4: mov     ecx, esi
 * 0000000069C2C6E6: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C2C6EC: call    esi
 * 0000000069C2C6EE: mov     edi, eax
 * 0000000069C2C6F0: test    edi, edi
 * 0000000069C2C6F2: js      loc_69C2C820
 * 0000000069C2C6F8: mov     ecx, [ebp-5Ch]
 * 0000000069C2C6FB: mov     eax, [ecx]
 * 0000000069C2C6FD: mov     esi, [eax+0Ch]
 * 0000000069C2C700: lea     eax, [ebp-28h]
 * 0000000069C2C703: push    eax
 * 0000000069C2C704: lea     eax, [ebp-24h]
 * 0000000069C2C707: push    eax; unsigned int
 * 0000000069C2C708: push    ecx; void *
 * 0000000069C2C709: mov     ecx, esi
 * 0000000069C2C70B: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C2C711: call    esi
 * 0000000069C2C713: mov     edi, eax
 * 0000000069C2C715: test    edi, edi
 * 0000000069C2C717: js      loc_69C2C820
 * 0000000069C2C71D: mov     eax, [ebp-18h]
 * 0000000069C2C720: push    dword ptr [ebp-28h]
 * 0000000069C2C723: push    dword ptr [ebp-24h]; unsigned int
 * 0000000069C2C726: mov     ecx, [eax]
 * 0000000069C2C728: push    eax; void *
 * 0000000069C2C729: mov     esi, [ecx+10h]
 * 0000000069C2C72C: mov     ecx, esi
 * 0000000069C2C72E: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C2C734: call    esi
 * 0000000069C2C736: mov     edi, eax
 * 0000000069C2C738: test    edi, edi
 * 0000000069C2C73A: js      loc_69C2C820
 * 0000000069C2C740: mov     eax, [ebp-18h]
 * 0000000069C2C743: lea     esi, [ebp-38h]
 * 0000000069C2C746: lea     edi, [ebp-48h]
 * 0000000069C2C749: movsd
 * 0000000069C2C74A: movsd
 * 0000000069C2C74B: movsd
 * 0000000069C2C74C: movsd
 * 0000000069C2C74D: mov     ecx, [eax]
 * 0000000069C2C74F: mov     esi, [ecx+18h]
 * 0000000069C2C752: lea     ecx, [ebp-48h]
 * 0000000069C2C755: push    ecx; unsigned int
 * 0000000069C2C756: push    eax; void *
 * 0000000069C2C757: mov     ecx, esi
 * 0000000069C2C759: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C2C75F: call    esi
 * 0000000069C2C761: mov     edi, eax
 * 0000000069C2C763: test    edi, edi
 * 0000000069C2C765: js      loc_69C2C820
 * 0000000069C2C76B: and     dword ptr [ebp-1Ch], 0
 * 0000000069C2C76F: push    10h; Size
 * 0000000069C2C771: lea     eax, [ebp-38h]
 * 0000000069C2C774: mov     byte ptr [ebp-4], 2
 * 0000000069C2C778: push    eax; Buf2
 * 0000000069C2C779: lea     eax, [ebp-48h]
 * 0000000069C2C77C: push    eax; Buf1
 * 0000000069C2C77D: call    _memcmp
 * 0000000069C2C782: add     esp, 0Ch
 * 0000000069C2C785: test    eax, eax
 * 0000000069C2C787: jz      short loc_69C2C7A9
 * 0000000069C2C789: mov     edx, [ebp-5Ch]
 * 0000000069C2C78C: lea     esi, [ebp-38h]
 * 0000000069C2C78F: sub     esp, 10h
 * 0000000069C2C792: lea     eax, [ebp-1Ch]
 * 0000000069C2C795: mov     edi, esp
 * 0000000069C2C797: push    eax; struct IWICBitmapSource *
 * 0000000069C2C798: movsd
 * 0000000069C2C799: push    ecx; struct IWICImagingFactory *
 * 0000000069C2C79A: mov     ecx, [ebp-60h]
 * 0000000069C2C79D: movsd
 * 0000000069C2C79E: movsd
 * 0000000069C2C79F: movsd
 * 0000000069C2C7A0: call    ?ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PAPAU2@@Z; ConvertWICBitmapPixelFormat(IWICImagingFactory *,IWICBitmapSource *,_GUID,WICBitmapDitherType,IWICBitmapSource * *)
 * 0000000069C2C7A5: mov     edi, eax
 * 0000000069C2C7A7: jmp     short loc_69C2C7B4
 * 0000000069C2C7A9: push    dword ptr [ebp-5Ch]
 * 0000000069C2C7AC: lea     ecx, [ebp-1Ch]
 * 0000000069C2C7AF: call    ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z; Microsoft::WRL::ComPtr<ILinguisticAlternativeGenerator>::operator=(ILinguisticAlternativeGenerator *)
 * 0000000069C2C7B4: test    edi, edi
 * 0000000069C2C7B6: js      short loc_69C2C801
 * 0000000069C2C7B8: mov     eax, [ebp-24h]
 * 0000000069C2C7BB: and     dword ptr [ebp-38h], 0
 * 0000000069C2C7BF: and     dword ptr [ebp-34h], 0
 * 0000000069C2C7C3: mov     [ebp-30h], eax
 * 0000000069C2C7C6: mov     eax, [ebp-28h]
 * 0000000069C2C7C9: mov     [ebp-2Ch], eax
 * 0000000069C2C7CC: mov     eax, [ebp-18h]
 * 0000000069C2C7CF: mov     ecx, [eax]
 * 0000000069C2C7D1: mov     esi, [ecx+2Ch]
 * 0000000069C2C7D4: lea     ecx, [ebp-38h]
 * 0000000069C2C7D7: push    ecx
 * 0000000069C2C7D8: push    dword ptr [ebp-1Ch]; unsigned int
 * 0000000069C2C7DB: mov     ecx, esi
 * 0000000069C2C7DD: push    eax; void *
 * 0000000069C2C7DE: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C2C7E4: call    esi
 * 0000000069C2C7E6: mov     edi, eax
 * 0000000069C2C7E8: test    edi, edi
 * 0000000069C2C7EA: js      short loc_69C2C801
 * 0000000069C2C7EC: mov     eax, [ebp-18h]
 * 0000000069C2C7EF: push    eax; void *
 * 0000000069C2C7F0: mov     ecx, [eax]
 * 0000000069C2C7F2: mov     esi, [ecx+30h]
 * 0000000069C2C7F5: mov     ecx, esi
 * 0000000069C2C7F7: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C2C7FD: call    esi
 * 0000000069C2C7FF: mov     edi, eax
 * 0000000069C2C801: mov     byte ptr [ebp-4], 1
 * 0000000069C2C805: mov     ecx, [ebp-1Ch]
 * 0000000069C2C808: test    ecx, ecx
 * 0000000069C2C80A: jz      short loc_69C2C820
 * 0000000069C2C80C: and     dword ptr [ebp-1Ch], 0
 * 0000000069C2C810: mov     eax, [ecx]
 * 0000000069C2C812: push    ecx; void *
 * 0000000069C2C813: mov     esi, [eax+8]
 * 0000000069C2C816: mov     ecx, esi
 * 0000000069C2C818: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C2C81E: call    esi
 * 0000000069C2C820: lea     ecx, [ebp-20h]
 * 0000000069C2C823: call    ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(void)
 * 0000000069C2C828: lea     ecx, [ebp-18h]
 * 0000000069C2C82B: call    ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(void)
 * 0000000069C2C830: mov     eax, edi
 * 0000000069C2C832: mov     ecx, [ebp-14h]
 * 0000000069C2C835: call    __EH_epilog3_GS_align
 * 0000000069C2C83A: retn    18h
 * 00000000699CB0CF: lea     ecx, [ebp-18h]; void *
 * 00000000699CB0D2: jmp     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ; Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(void)
 * 00000000699CB0D7: lea     ecx, [ebp-20h]; void *
 * 00000000699CB0DA: jmp     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ; Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(void)
 * 00000000699CB0DF: lea     ecx, [ebp-1Ch]
 * 00000000699CB0E2: jmp     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ; Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(void)
 * 00000000699CB0E7: mov     edx, [esp+arg_4]
 * 00000000699CB0EB: lea     eax, [edx+0Ch]
 * 00000000699CB0EE: mov     ecx, [edx-60h]
 * 00000000699CB0F1: xor     ecx, eax
 * 00000000699CB0F3: call    @__security_check_cookie@4; __security_check_cookie(x)
 * 00000000699CB0F8: mov     ecx, [edx-8]
 * 00000000699CB0FB: xor     ecx, eax
 * 00000000699CB0FD: call    @__security_check_cookie@4; __security_check_cookie(x)
 * 00000000699CB102: mov     eax, offset stru_69D27548
 * 00000000699CB107: jmp     ___CxxFrameHandler3
 */
