/*
 * XREFs of sub_1800AA5D8 @ 0x1800AA5D8
 * Callers:
 *     sub_1800AA3DC @ 0x1800AA3DC (sub_1800AA3DC.c)
 *     sub_18028EBFC @ 0x18028EBFC (sub_18028EBFC.c)
 *     sub_180360E48 @ 0x180360E48 (sub_180360E48.c)
 *     sub_1803B3514 @ 0x1803B3514 (sub_1803B3514.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x180471A3C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_3.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AA5D8(IBindCtx *a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  unsigned int v5; // ebp
  HRESULT v8; // edi
  _DWORD *v9; // rbx
  __int64 v10; // r15
  LPBC v11; // rdi
  _DWORD *v12; // rsi
  __int64 v13; // rax
  LPBC ppbc; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  v5 = 0;
  ppbc = a1;
  v8 = 1;
  while ( v5 < a3 )
  {
    v9 = *(_DWORD **)(a2 + 16LL * v5 + 8);
    v10 = *(_QWORD *)(a2 + 16LL * v5);
    if ( a1 )
    {
      ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
    }
    else
    {
      v8 = CreateBindCtx(0, &ppbc);
      if ( v8 < 0 )
        goto LABEL_15;
    }
    v11 = ppbc;
    v12 = 0LL;
    if ( !v9 )
    {
      v13 = sub_180114470(64LL, &unk_180704D38);
      v9 = (_DWORD *)v13;
      if ( v13 )
      {
        *(_QWORD *)(v13 + 32) = 0LL;
        *(_QWORD *)v13 = off_1805BE0E0;
        *(_QWORD *)(v13 + 8) = off_1805BE0C0;
        *(_QWORD *)(v13 + 16) = off_1805BE098;
        *(_DWORD *)(v13 + 24) = 1;
        *(_DWORD *)(v13 + 56) = 0;
        *(IID *)(v13 + 40) = stru_180625EE0;
      }
      else
      {
        v9 = 0LL;
      }
      v12 = v9;
      if ( !v9 )
      {
        v8 = -2147024882;
LABEL_25:
        sub_180034C40((__int64 *)&ppbc);
        goto LABEL_15;
      }
    }
    v8 = ((__int64 (__fastcall *)(LPBC, __int64, _DWORD *))v11->lpVtbl->RegisterObjectParam)(v11, v10, v9);
    if ( v12 )
    {
      if ( (int)--v12[6] <= 0 )
        sub_18011498C(v12);
    }
    if ( v8 < 0 )
      goto LABEL_25;
    a1 = ppbc;
    if ( !v5 )
    {
      *a4 = (__int64)ppbc;
      goto LABEL_16;
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
LABEL_15:
    a1 = ppbc;
LABEL_16:
    ++v5;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
    sub_180034C40(a4);
  return (unsigned int)v8;
}
