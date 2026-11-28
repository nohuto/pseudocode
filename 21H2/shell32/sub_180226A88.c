/*
 * XREFs of sub_180226A88 @ 0x180226A88
 * Callers:
 *     sub_1802261D4 @ 0x1802261D4 (sub_1802261D4.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180225C60 @ 0x180225C60 (sub_180225C60.c)
 *     sub_1802267A0 @ 0x1802267A0 (sub_1802267A0.c)
 *     sub_180226888 @ 0x180226888 (sub_180226888.c)
 *     sub_180226C3C @ 0x180226C3C (sub_180226C3C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180226A88(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  unsigned int v5; // eax
  void *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // esi
  IUnknown *v9; // rax
  __int64 v10; // r8
  int v12; // [rsp+28h] [rbp-38h]
  LPVOID lpMem; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v4 = 0;
  v5 = sub_1802267A0(a1);
  if ( !v5 )
    return (unsigned int)v4;
  lpMem = 0LL;
  if ( sub_180035524((__int64 *)&lpMem, v5) )
  {
    v4 = sub_180226888(a1, (__int64 *)&lpMem);
    if ( v4 >= 0 )
    {
      v6 = lpMem;
      if ( lpMem )
        v8 = *(_DWORD *)lpMem;
      else
        v8 = 0;
      ppunk = 0LL;
      if ( v8 == 1 )
      {
        v9 = (IUnknown *)sub_180049680((int *)lpMem, 0LL);
        IUnknown_Set(&ppunk, v9);
        goto LABEL_12;
      }
      v4 = sub_180226C3C(v7, &lpMem, &pv);
      if ( v4 >= 0 )
      {
        v6 = lpMem;
        v4 = sub_180225C60((const OLECHAR *)pv, a1 + 112, v10, v8, *((_QWORD **)lpMem + 1), v12, (void **)&ppunk);
        CoTaskMemFree(pv);
LABEL_12:
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))ppunk->lpVtbl->QueryInterface)(
                 ppunk,
                 &stru_180634838,
                 a2);
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
        }
        goto LABEL_15;
      }
    }
    v6 = lpMem;
LABEL_15:
    if ( v6 )
    {
      sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
      v6 = 0LL;
    }
    goto LABEL_17;
  }
  v4 = -2147024882;
  v6 = lpMem;
LABEL_17:
  if ( v6 )
  {
    sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_180054C10(0LL);
  }
  return (unsigned int)v4;
}
