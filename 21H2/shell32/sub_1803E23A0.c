/*
 * XREFs of sub_1803E23A0 @ 0x1803E23A0
 * Callers:
 *     sub_1803E20D0 @ 0x1803E20D0 (sub_1803E20D0.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E1E80 @ 0x1803E1E80 (sub_1803E1E80.c)
 *     sub_1803E1EC0 @ 0x1803E1EC0 (sub_1803E1EC0.c)
 *     sub_1803E22F8 @ 0x1803E22F8 (sub_1803E22F8.c)
 *     sub_1803E32DC @ 0x1803E32DC (sub_1803E32DC.c)
 *     sub_1803E3504 @ 0x1803E3504 (sub_1803E3504.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E23A0(__int64 a1, __int64 a2, __int64 a3, char a4, IUnknown *punk)
{
  signed int v8; // ebx
  _RTL_CRITICAL_SECTION *v9; // rsi
  __int64 *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r9
  int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // rcx
  int v18; // [rsp+28h] [rbp-69h]
  int v19; // [rsp+40h] [rbp-51h] BYREF
  IUnknown *v20; // [rsp+48h] [rbp-49h] BYREF
  __int64 v21; // [rsp+50h] [rbp-41h] BYREF
  LPITEMIDLIST ppidl[8]; // [rsp+60h] [rbp-31h] BYREF

  v8 = -2147024809;
  if ( (a4 & 3) == 0 )
  {
    v9 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v10 = (__int64 *)(a1 + 16);
    v8 = *(_QWORD *)(a1 + 16) ? 0 : !sub_1803E1E80((_QWORD *)(a1 + 16), 10) ? 0x8007000E : 0;
    LeaveCriticalSection(v9);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, _DWORD *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             dword_18061F9B8,
             &v21);
      if ( v8 >= 0 )
      {
        v8 = sub_18001DC5C(a2, 0LL, v11, (__int64)&riid, &v20);
        if ( v8 >= 0 )
        {
          *(_OWORD *)ppidl = 0LL;
          memset(&ppidl[4], 0, 32);
          *(_OWORD *)&ppidl[2] = *(_OWORD *)a3;
          IUnknown_Set((IUnknown **)&ppidl[4], punk);
          LODWORD(ppidl[5]) = GetTickCount();
          HIDWORD(ppidl[7]) = SHCORE_130(7LL);
          ((void (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *))v20->lpVtbl[1].Release)(v20, 2147844096LL, ppidl);
          v8 = SHGetIDListFromObject(v20, &ppidl[1]);
          if ( v8 >= 0 )
          {
            v8 = sub_1803E32DC(v12, ppidl);
            if ( v8 >= 0 )
            {
              v8 = sub_1803E3504(a1, ppidl);
              if ( v8 >= 0 )
              {
                EnterCriticalSection(v9);
                v14 = -1;
                v19 = -1;
                while ( (int)sub_1803E22F8(v10, (__int64)ppidl, v14 + 1, v13, 1LL, v18, &v19) >= 0 )
                {
                  v14 = v19;
                  v15 = sub_180040E20(*v10, v19);
                  v16 = *(_QWORD *)(v15 + 16) - *(_QWORD *)a3;
                  if ( !v16 )
                    v16 = *(_QWORD *)(v15 + 24) - *(_QWORD *)(a3 + 8);
                  if ( !v16 )
                    v8 = -2147467259;
                }
                if ( v8 >= 0 )
                {
                  v8 = sub_1800616FC(v10, ppidl);
                  if ( v8 >= 0 )
                    memset(ppidl, 0, sizeof(ppidl));
                }
                LeaveCriticalSection(v9);
              }
            }
          }
          sub_1803E1EC0((__int64)ppidl, 0);
          ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
          if ( ppidl[6] )
            sub_1800F90A4((void **)&ppidl[6]);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
  }
  return (unsigned int)v8;
}
