/*
 * XREFs of sub_180098B4C @ 0x180098B4C
 * Callers:
 *     sub_180098870 @ 0x180098870 (sub_180098870.c)
 *     sub_1802A1E30 @ 0x1802A1E30 (sub_1802A1E30.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180098B4C(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rdi
  __int64 *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  void *v11; // rsi
  unsigned __int16 *v12; // r15
  unsigned __int16 *v13; // rcx
  unsigned int v14; // r14d
  int v15; // edx
  __int64 v16; // r12
  _WORD *v17; // rcx
  char *v18; // rax
  char *v19; // rdi
  void *v20; // rcx
  LPBC v21; // rcx
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  __int64 p_Src; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  char v28; // [rsp+68h] [rbp-98h]
  _DWORD v29[148]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+308h] [rbp+208h]

  *a3 = 0LL;
  if ( !*(_QWORD *)(a1 + 2296) )
  {
    v6 = -2147418113;
    sub_1800D1940(
      retaddr,
      4321LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      2147549183LL);
    return (unsigned int)v6;
  }
  memset(&v29[1], 0, 0x24CuLL);
  v29[0] = *(_BYTE *)(a1 + 180) != 0 ? 0x10 : 0;
  ppbc = 0LL;
  v23 = 0LL;
  v6 = -2147024882;
  v7 = sub_180114470(632LL, &unk_180704D38);
  p_Src = v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = &off_1805BE108;
    *(_DWORD *)(v7 + 8) = 1;
    memset((void *)(v7 + 40), 0, 0x250uLL);
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_OWORD *)(v7 + 24) = xmmword_18061F238;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v7)(v7, &unk_18061F228, &v23);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v23 + 24LL))(v23, v29);
    ppbc = 0LL;
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 >= 0 )
    {
      p_Src = 16LL;
      v27 = 4096LL;
      v6 = ((__int64 (__fastcall *)(LPBC, __int64 *))ppbc->lpVtbl->SetBindOptions)(ppbc, &p_Src);
      if ( v6 < 0 )
        sub_180034C40((__int64 *)&ppbc);
    }
    if ( v6 >= 0 )
      ((void (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
        ppbc,
        L"File System Bind Data",
        v23);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    if ( v6 >= 0 )
    {
      Src = 0LL;
      v8 = *(__int64 **)(a1 + 2296);
      v9 = *v8;
      p_Src = (__int64)&Src;
      v27 = 0LL;
      v28 = 1;
      v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPBC, __int64, _QWORD, __int64 *, _QWORD))(v9 + 24))(
             v8,
             0LL,
             ppbc,
             a2,
             0LL,
             &v27,
             0LL);
      if ( v28 )
      {
        v10 = *(void **)p_Src;
        *(_QWORD *)p_Src = v27;
        if ( v10 )
          CoTaskMemFree(v10);
      }
      if ( v6 < 0 )
      {
        sub_1800D1940(
          retaddr,
          4330LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          (unsigned int)v6);
        goto LABEL_29;
      }
      v11 = Src;
      v12 = *(unsigned __int16 **)(a1 + 80);
      if ( v12 )
      {
        v13 = v12;
        if ( Src )
        {
          v14 = 2;
          v15 = 2;
          do
          {
            if ( !*v13 )
              break;
            v15 += *v13;
            v13 = (unsigned __int16 *)((char *)v13 + *v13);
          }
          while ( v13 );
          v16 = (unsigned int)(v15 - 2);
          v17 = Src;
          do
          {
            if ( !*v17 )
              break;
            v14 += (unsigned __int16)*v17;
            v17 = (_WORD *)((char *)v17 + (unsigned __int16)*v17);
          }
          while ( v17 );
          v18 = (char *)CoTaskMemAlloc(v14 + (unsigned int)v16);
          v19 = v18;
          if ( v18 )
          {
            memset(v18, 0, v14 + (unsigned int)v16);
            memcpy(v19, v12, (unsigned int)v16);
            memcpy(&v19[v16], v11, v14);
          }
          goto LABEL_27;
        }
      }
      else
      {
        if ( !Src )
        {
          v19 = 0LL;
          goto LABEL_27;
        }
        v13 = (unsigned __int16 *)Src;
      }
      v19 = (char *)SHELL32_20(v13);
LABEL_27:
      *a3 = v19;
      if ( v19 )
      {
        v6 = 0;
      }
      else
      {
        sub_1800D1940(
          retaddr,
          4332LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          2147942414LL);
        v6 = -2147024882;
      }
LABEL_29:
      v20 = Src;
      Src = 0LL;
      if ( v20 )
        CoTaskMemFree(v20);
      goto LABEL_31;
    }
  }
  sub_1800D1940(
    retaddr,
    4327LL,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    (unsigned int)v6);
LABEL_31:
  v21 = ppbc;
  if ( ppbc )
  {
    ppbc = 0LL;
    ((void (__fastcall *)(LPBC))v21->lpVtbl->Release)(v21);
  }
  return (unsigned int)v6;
}
