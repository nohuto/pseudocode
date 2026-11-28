/*
 * XREFs of SHELL32_944 @ 0x180251670
 * Callers:
 *     sub_18024F70C @ 0x18024F70C (sub_18024F70C.c)
 *     sub_1802518C4 @ 0x1802518C4 (sub_1802518C4.c)
 * Callees:
 *     sub_180037AC4 @ 0x180037AC4 (sub_180037AC4.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024ECD8 @ 0x18024ECD8 (sub_18024ECD8.c)
 *     sub_18024F1D8 @ 0x18024F1D8 (sub_18024F1D8.c)
 *     sub_18024F5C0 @ 0x18024F5C0 (sub_18024F5C0.c)
 *     sub_18024F9B8 @ 0x18024F9B8 (sub_18024F9B8.c)
 */

__int64 __fastcall SHELL32_944(unsigned int a1, void *a2, _QWORD *a3)
{
  HRESULT Instance; // ebx
  HRESULT v7; // eax
  HRESULT v8; // r14d
  IUnknown *v9; // rax
  IUnknown *v10; // rdi
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // rcx
  __int64 (__fastcall ***v13)(_QWORD, void *, _QWORD *); // [rsp+40h] [rbp-89h] BYREF
  IUnknown *punkTarget; // [rsp+48h] [rbp-81h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-79h] BYREF
  char v16[8]; // [rsp+C0h] [rbp-9h] BYREF
  VARIANTARG pvarg; // [rsp+C8h] [rbp-1h] BYREF

  *a3 = 0LL;
  Instance = CoCreateInstance(&stru_180626AA8, 0LL, 5u, &stru_180617AA0, (LPVOID *)&punkTarget);
  if ( Instance >= 0 )
  {
    Instance = sub_180037AC4(a2, &pvarg);
    if ( Instance < 0 )
    {
LABEL_23:
      ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      return (unsigned int)Instance;
    }
    v7 = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void *, _QWORD, char *, int, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))punkTarget->lpVtbl[5].QueryInterface)(
           punkTarget,
           &pvarg,
           &unk_180652B18,
           a1,
           v16,
           3,
           &v13);
    Instance = v7;
    if ( v7 == -2147483638 || v7 == 1 )
    {
      v8 = v7;
      Instance = -2147024882;
      v9 = (IUnknown *)sub_180114470(0x28uLL);
      v10 = v9;
      if ( v9 )
      {
        HIDWORD(v9[1].lpVtbl) = 0;
        v9[2].lpVtbl = 0LL;
        v9[3].lpVtbl = 0LL;
        LODWORD(v9[4].lpVtbl) = 0;
        v9->lpVtbl = (struct IUnknownVtbl *)&off_1805D74B0;
        LODWORD(v9[1].lpVtbl) = 1;
      }
      else
      {
        v10 = 0LL;
      }
      if ( !v10 )
        goto LABEL_19;
      Instance = sub_18024F1D8(v10, punkTarget);
      if ( Instance >= 0 )
      {
        if ( v8 == 1 )
        {
          pExecInfo.cbSize = 112;
          memset(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.lpIDList = a2;
          pExecInfo.fMask = 260;
          pExecInfo.nShow = 1;
          ShellExecuteExW(&pExecInfo);
        }
        while ( 1 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void *, _QWORD, char *, int, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))punkTarget->lpVtbl[5].QueryInterface)(
                       punkTarget,
                       &pvarg,
                       &unk_180652B18,
                       a1,
                       v16,
                       3,
                       &v13);
          if ( !Instance )
            break;
          if ( (int)sub_18024F9B8((__int64)v10) < 0 )
          {
            Instance = -2147467260;
            break;
          }
        }
      }
      sub_18024ECD8((__int64)v10);
      sub_18024F5C0((volatile signed __int32 *)v10);
    }
    if ( !Instance )
    {
      v11 = v13;
      if ( !v13 )
      {
        Instance = -2147467259;
        goto LABEL_20;
      }
      Instance = (**v13)(v13, &unk_180652B30, a3);
    }
LABEL_19:
    v11 = v13;
LABEL_20:
    if ( v11 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v11)[2])(v11);
    VariantClear(&pvarg);
    goto LABEL_23;
  }
  return (unsigned int)Instance;
}
