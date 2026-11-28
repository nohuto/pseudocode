/*
 * XREFs of ?CallBack@CBitBucket@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AF2430
 * Callers:
 *     <none>
 * Callees:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z @ 0x69AF553B (-_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CallBack@CBitBucket@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AF2430
 * Reason: Hex-Rays returned no pseudocode for 0x69AF2430
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AF2430: mov     edi, edi
 * 0000000069AF2432: push    ebp; int
 * 0000000069AF2433: mov     ebp, esp
 * 0000000069AF2435: mov     edx, [ebp+arg_10]
 * 0000000069AF2438: xor     ecx, ecx
 * 0000000069AF243A: lea     eax, [edx-1]; switch 16 cases
 * 0000000069AF243D: cmp     eax, 0Fh
 * 0000000069AF2440: ja      short def_69AF2449; jumptable 69AF2449 default case, cases 2-4,6-8,10
 * 0000000069AF2442: movzx   eax, ds:byte_69AF24D8[eax]
 * 0000000069AF2449: jmp     ds:jpt_69AF2449[eax*4]; switch jump
 * 0000000069AF2450: push    [ebp+lpBuffer]; jumptable 69AF2449 case 1
 * 0000000069AF2453: push    ecx
 * 0000000069AF2454: push    0E2h
 * 0000000069AF2459: push    _g_hinst
 * 0000000069AF245F: call    _CDefFolderMenu_MergeMenu@16; CDefFolderMenu_MergeMenu(x,x,x,x)
 * 0000000069AF2464: xor     ecx, ecx
 * 0000000069AF2466: inc     ecx
 * 0000000069AF2467: jmp     short loc_69AF24BD
 * 0000000069AF2469: mov     eax, [ebp+lpBuffer]; jumptable 69AF2449 case 14
 * 0000000069AF246C: mov     dword ptr [eax], 0FFFFFFFBh
 * 0000000069AF2472: jmp     short loc_69AF24BD
 * 0000000069AF2474: mov     eax, [ebp+arg_14]; jumptable 69AF2449 case 12
 * 0000000069AF2477: cmp     eax, 8Bh
 * 0000000069AF247C: jz      short loc_69AF2488
 * 0000000069AF247E: cmp     eax, 0FFFFFFFBh
 * 0000000069AF2481: jz      short loc_69AF2488
 * 0000000069AF2483: cmp     eax, 0FFFFFFFFh
 * 0000000069AF2486: jnz     short loc_69AF2464
 * 0000000069AF2488: cmp     [ebp+arg_C], ecx
 * 0000000069AF248B: jz      short loc_69AF24BD
 * 0000000069AF248D: push    [ebp+lpBuffer]; struct DFMICS *
 * 0000000069AF2490: mov     ecx, [ebp+this]
 * 0000000069AF2493: push    eax; unsigned int
 * 0000000069AF2494: push    [ebp+arg_C]; struct IDataObject *
 * 0000000069AF2497: push    [ebp+arg_8]; HWND
 * 0000000069AF249A: lea     ecx, [ecx-14h]; this
 * 0000000069AF249D: call    ?_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z; CBitBucket::_LaunchThread(HWND__ *,IDataObject *,uint,DFMICS const *)
 * 0000000069AF24A2: mov     ecx, eax
 * 0000000069AF24A4: jmp     short loc_69AF24BD
 * 0000000069AF24A6: push    offset off_6982794C; jumptable 69AF2449 cases 5,9,11,13,15,16
 * 0000000069AF24AB: push    [ebp+lpBuffer]; lpBuffer
 * 0000000069AF24AE: push    [ebp+arg_14]; HINSTANCE
 * 0000000069AF24B1: call    ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z; HandleStandardDFM(HINSTANCE__ *,uint,uint,long,ICIVERBTOIDMAP const *)
 * 0000000069AF24B6: jmp     short loc_69AF24A2
 * 0000000069AF24B8: mov     ecx, 80004001h; jumptable 69AF2449 default case, cases 2-4,6-8,10
 * 0000000069AF24BD: mov     eax, ecx
 * 0000000069AF24BF: pop     ebp
 * 0000000069AF24C0: retn    1Ch
 */
