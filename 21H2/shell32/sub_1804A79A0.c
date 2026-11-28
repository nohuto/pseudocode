/*
 * XREFs of sub_1804A79A0 @ 0x1804A79A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B51A8 @ 0x1800B51A8 (sub_1800B51A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BBF74 @ 0x1802BBF74 (sub_1802BBF74.c)
 *     sub_1804A7580 @ 0x1804A7580 (sub_1804A7580.c)
 *     sub_1804A83B8 @ 0x1804A83B8 (sub_1804A83B8.c)
 *     sub_1804A8758 @ 0x1804A8758 (sub_1804A8758.c)
 *     sub_1804A94EC @ 0x1804A94EC (sub_1804A94EC.c)
 *     sub_1804A9FDC @ 0x1804A9FDC (sub_1804A9FDC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804A79A0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  int v4; // r14d
  int *v5; // rbx
  char v6; // al
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  HDC CompatibleDC; // rax
  HDC v14; // r12
  HGDIOBJ v15; // r13
  int v16; // ecx
  __int64 v17; // rdi
  __int64 v18; // rcx
  HDC v19; // rax
  HGDIOBJ v20; // rsi
  int v21; // r9d
  int v22; // eax
  __int64 (__fastcall ***v23)(_QWORD, const IID *, HGDIOBJ *); // rax
  int v24; // ecx
  int v25; // edx
  int v26; // eax
  int wDest[2]; // [rsp+60h] [rbp-29h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-21h] BYREF
  HGDIOBJ ho; // [rsp+70h] [rbp-19h] BYREF
  _QWORD *v31; // [rsp+78h] [rbp-11h]
  HGDIOBJ v32; // [rsp+80h] [rbp-9h]
  BLENDFUNCTION v33[2]; // [rsp+88h] [rbp-1h] BYREF
  HGDIOBJ h; // [rsp+90h] [rbp+7h] BYREF
  __int64 v35; // [rsp+98h] [rbp+Fh] BYREF
  int v36; // [rsp+A0h] [rbp+17h]
  int v37; // [rsp+A4h] [rbp+1Bh]

  v2 = a2;
  v31 = a2;
  *a2 = 0LL;
  lpMem = 0LL;
  if ( !sub_180035524((__int64 *)&lpMem, *(unsigned __int8 *)(a1 + 56)) )
  {
    v4 = -2147467259;
    v5 = (int *)lpMem;
    goto LABEL_53;
  }
  v6 = sub_1804A8758(a1 - 72);
  LOBYTE(v8) = 1;
  if ( !v6 )
    LOBYTE(v8) = *(_BYTE *)(a1 + 56);
  v4 = sub_1804A94EC(v7, v8, &lpMem);
  if ( v4 >= 0 || *(_BYTE *)(a1 + 68) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v9, &stru_18064C100, v10, 1u, (PEVENT_DATA_DESCRIPTOR)&v35);
    if ( (unsigned __int8)sub_1804A8758(a1 - 72) )
    {
      v5 = (int *)lpMem;
      if ( lpMem )
        v22 = *(_DWORD *)lpMem;
      else
        v22 = 0;
      if ( v22 > 0 )
      {
        v23 = (__int64 (__fastcall ***)(_QWORD, const IID *, HGDIOBJ *))sub_180049680((int *)lpMem, 0LL);
        h = 0LL;
        v4 = (**v23)(v23, &stru_180629FF0, &h);
        if ( v4 >= 0 )
        {
          v24 = *(_DWORD *)(a1 + 60);
          wDest[0] = v24;
          v25 = *(_DWORD *)(a1 + 72);
          if ( (v25 & 4) != 0 )
          {
            v26 = sub_1802BBF74(v24);
            v25 = *(_DWORD *)(a1 + 72);
          }
          else
          {
            v26 = *(_DWORD *)(a1 + 64);
          }
          wDest[1] = v26;
          *(_QWORD *)&v33[0].BlendOp = 0LL;
          v4 = (*(__int64 (__fastcall **)(HGDIOBJ, _QWORD, _QWORD, BLENDFUNCTION *))(*(_QWORD *)h + 32LL))(
                 h,
                 *(_QWORD *)wDest,
                 (16 * (v25 & 6)) | ((v25 & 8) != 0 ? 786440 : 327688),
                 v33);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)&v33[0].BlendOp + 56LL))(
                   *(_QWORD *)&v33[0].BlendOp,
                   v2);
          sub_1800056F0((__int64 *)v33);
        }
        sub_1800056F0((__int64 *)&h);
      }
      else
      {
        v4 = -2147467259;
      }
      goto LABEL_49;
    }
    *(_QWORD *)wDest = 0x10000000100LL;
    v4 = sub_1804A7580(v11, (int **)&lpMem, 256, (__int64)&ho);
    if ( v4 < 0 )
    {
      v5 = (int *)lpMem;
LABEL_49:
      if ( (qword_180705B40 & 1) != 0 )
        sub_180085790(v11, &stru_18064A530, v12, 1u, (PEVENT_DATA_DESCRIPTOR)&v35);
      goto LABEL_51;
    }
    CompatibleDC = CreateCompatibleDC(0LL);
    v14 = CompatibleDC;
    v5 = (int *)lpMem;
    if ( !CompatibleDC )
    {
      v4 = -2147467259;
LABEL_34:
      DeleteObject(ho);
      goto LABEL_49;
    }
    v4 = sub_1800B51A8(CompatibleDC, wDest, 0LL, (HBITMAP *)&h);
    if ( v4 >= 0 )
    {
      v15 = h;
      v32 = SelectObject(v14, h);
      v35 = 0LL;
      v36 = wDest[0];
      v37 = wDest[1];
      api_ms_win_shlwapi_ie_l1_1_0_197(v14, &v35, 0xFFFFFFFFLL);
      if ( v5 )
        v16 = *v5;
      else
        v16 = 0;
      v17 = *(_QWORD *)wDest;
      if ( v16 )
        v18 = 75LL;
      else
        v18 = 57LL;
      v4 = sub_1804A9FDC(v18, v14, *(_QWORD *)wDest);
      if ( v4 >= 0 )
      {
        v19 = CreateCompatibleDC(v14);
        h = v19;
        if ( v19 )
        {
          v20 = SelectObject(v19, ho);
          v33[0] = (BLENDFUNCTION)33488896;
          GdiAlphaBlend(v14, 0, 0, wDest[0], wDest[1], (HDC)h, 0, 0, wDest[0], wDest[1], (BLENDFUNCTION)33488896);
          SelectObject((HDC)h, v20);
          DeleteDC((HDC)h);
          v2 = v31;
        }
        else
        {
          v4 = -2147467259;
        }
        if ( v4 >= 0 )
          v4 = sub_1804A9FDC(76LL, v14, v17);
      }
      SelectObject(v14, v32);
      if ( v4 >= 0 )
      {
        if ( wDest[0] == *(_DWORD *)(a1 + 60) )
        {
          *v2 = v15;
          goto LABEL_33;
        }
        v4 = sub_1804A83B8(0, (_DWORD)v15, *(_QWORD *)(a1 + 60), v21, (__int64)v2);
      }
      if ( v15 )
        DeleteObject(v15);
    }
LABEL_33:
    DeleteDC(v14);
    goto LABEL_34;
  }
  v5 = (int *)lpMem;
LABEL_51:
  if ( v5 )
  {
    sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    v5 = 0LL;
  }
LABEL_53:
  if ( v5 )
  {
    sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_180054C10(0LL);
  }
  return (unsigned int)v4;
}
