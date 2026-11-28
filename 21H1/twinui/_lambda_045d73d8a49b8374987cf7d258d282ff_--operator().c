/*
 * XREFs of _lambda_045d73d8a49b8374987cf7d258d282ff_::operator() @ 0x103A642F
 * Callers:
 *     wil::ResultFromException__lambda_045d73d8a49b8374987cf7d258d282ff___ @ 0x103A5E7C (wil--ResultFromException__lambda_045d73d8a49b8374987cf7d258d282ff___.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@PAPAUHBITMAP__@@@Z @ 0x103A866A (-LoadSplashScreenImageWithWindow@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@PAPAUHBITMAP__@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_045d73d8a49b8374987cf7d258d282ff_::operator() @ 0x103A642F
 * Reason: Hex-Rays returned no pseudocode for 0x103A642F
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103A642F: mov     edi, edi
 * 00000000103A6431: push    ebp; unsigned int
 * 00000000103A6432: mov     ebp, esp
 * 00000000103A6434: push    ebx
 * 00000000103A6435: mov     ebx, ecx
 * 00000000103A6437: push    esi
 * 00000000103A6438: push    edi
 * 00000000103A6439: mov     eax, [ebx+4]
 * 00000000103A643C: push    dword ptr [ebx+0Ch]
 * 00000000103A643F: mov     edi, [eax]
 * 00000000103A6441: mov     eax, [ebx+8]
 * 00000000103A6444: push    dword ptr [eax]
 * 00000000103A6446: mov     eax, [edi]
 * 00000000103A6448: mov     esi, [eax+4]
 * 00000000103A644B: mov     ecx, esi; this
 * 00000000103A644D: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103A6453: mov     ecx, edi
 * 00000000103A6455: call    esi
 * 00000000103A6457: mov     ecx, [ebx]
 * 00000000103A6459: mov     edx, eax
 * 00000000103A645B: mov     ecx, [ecx]
 * 00000000103A645D: call    ?LoadSplashScreenImageWithWindow@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@PAPAUHBITMAP__@@@Z; LoadSplashScreenImageWithWindow(HWND__ *,ushort const *,SPLASHSCREEN_IMAGE_TYPE,HBITMAP__ * *)
 * 00000000103A6462: pop     edi
 * 00000000103A6463: pop     esi
 * 00000000103A6464: pop     ebx
 * 00000000103A6465: test    eax, eax
 * 00000000103A6467: jns     short loc_103A647C
 * 00000000103A6469: mov     ecx, [ebp+4]
 * 00000000103A646C: mov     edx, 0F2h
 * 00000000103A6471: push    eax; void *
 * 00000000103A6472: push    offset aShellTwinuiSpl; "shell\\twinui\\splashscreen\\splashscre"...
 * 00000000103A6477: call    ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Throw_Hr(void *,uint,char const *,long)
 * 00000000103A647C: pop     ebp
 * 00000000103A647D: retn
 */
