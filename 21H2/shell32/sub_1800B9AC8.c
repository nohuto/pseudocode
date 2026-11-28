/*
 * XREFs of sub_1800B9AC8 @ 0x1800B9AC8
 * Callers:
 *     sub_1800B9928 @ 0x1800B9928 (sub_1800B9928.c)
 * Callees:
 *     sub_1800B9C10 @ 0x1800B9C10 (sub_1800B9C10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B9AC8(int a1, volatile signed __int32 **a2)
{
  HRESULT v4; // edi
  DWORD *v5; // rax
  volatile signed __int32 *Value; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rbx
  LPBC v10; // rcx
  DWORD *v11; // rax
  LPBC ppbc; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147418113;
  *a2 = 0LL;
  if ( *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_dwThreadBindCtx)() != -1 )
  {
    v5 = (DWORD *)((__int64 (*)(void))Global_WindowsStorage_dwThreadBindCtx)();
    Value = (volatile signed __int32 *)TlsGetValue(*v5);
    if ( Value )
    {
      _InterlockedIncrement(Value + 2);
      *a2 = Value;
      return 0;
    }
    else if ( a1 )
    {
      v4 = CreateBindCtx(0, &ppbc);
      if ( v4 >= 0 )
      {
        v4 = -2147024882;
        v7 = sub_180114470(24LL, &unk_180704D38);
        v9 = (volatile signed __int32 *)v7;
        if ( v7 )
        {
          v10 = ppbc;
          *(_QWORD *)v7 = &off_1805C00B8;
          *(_DWORD *)(v7 + 8) = 1;
          *(_QWORD *)(v7 + 16) = v10;
          ((void (__fastcall *)(LPBC))v10->lpVtbl->AddRef)(v10);
        }
        else
        {
          v9 = 0LL;
        }
        if ( v9 )
        {
          v11 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx(v8);
          if ( TlsSetValue(*v11, (LPVOID)v9) )
          {
            *a2 = v9;
            v4 = 0;
          }
          else
          {
            sub_1800B9C10((LPVOID)v9);
          }
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
    }
  }
  return (unsigned int)v4;
}
