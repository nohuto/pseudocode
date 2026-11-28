/*
 * XREFs of sub_180082630 @ 0x180082630
 * Callers:
 *     sub_180081EBC @ 0x180081EBC (sub_180081EBC.c)
 *     sub_1800822E8 @ 0x1800822E8 (sub_1800822E8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     sub_1800B8F9C @ 0x1800B8F9C (sub_1800B8F9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180082630(IShellFolder *psfParent, LPCITEMIDLIST pidl, __int16 a3, _QWORD *a4)
{
  _QWORD *v7; // rbx
  HRESULT v8; // edi
  LPBC v9; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  LPBC v13; // rcx
  LPBC ppbc; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v15; // [rsp+48h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+50h] [rbp-30h] BYREF
  LPCITEMIDLIST v17; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-20h] BYREF

  v17 = pidl;
  v7 = 0LL;
  v15 = 0LL;
  if ( !pidl )
  {
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD **))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           0LL,
           0LL,
           &qword_18061E7A8,
           0LL,
           &v15);
    goto LABEL_7;
  }
  v8 = SHCreateItemWithParent(0LL, psfParent, pidl, &riid, &ppvItem);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    ppbc = 0LL;
    if ( (a3 & 0x820) != 0 )
    {
      v8 = CreateBindCtx(0, &ppbc);
      if ( v8 >= 0 )
      {
        v18[0] = 16LL;
        v18[1] = 0LL;
        v8 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v18);
        if ( v8 < 0 )
          sub_180034C40((__int64 *)&ppbc);
      }
      if ( v8 < 0 )
        goto LABEL_6;
      v8 = sub_1800B8F9C(ppbc, L"GetAsyncHandler", 0LL);
      v9 = ppbc;
    }
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *, LPBC, void *, __int64 *, _QWORD **))(*(_QWORD *)ppvItem + 24LL))(
             ppvItem,
             v9,
             &unk_18061E798,
             &qword_18061E7A8,
             &v15);
LABEL_6:
    sub_180034C40((__int64 *)&ppbc);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_7:
    if ( v8 >= 0 && v15 )
      goto LABEL_9;
  }
  if ( v17 && (a3 & 0x20) != 0 )
  {
    v8 = -2147483638;
  }
  else
  {
    ppbc = 0LL;
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, bool, unsigned __int64, void *, _QWORD, LPBC *))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           v17 != 0LL,
           (unsigned __int64)&v17 & -(__int64)(v17 != 0LL),
           &unk_1806341E0,
           0LL,
           &ppbc);
    if ( v8 >= 0 )
    {
      if ( ppbc )
      {
        v11 = (_QWORD *)sub_180114470(296LL, &unk_180704D38);
        v12 = v11;
        ppvItem = v11;
        if ( v11 )
        {
          v13 = ppbc;
          *v11 = off_1805D7510;
          v11[1] = off_1805D74E8;
          *((_DWORD *)v11 + 4) = 1;
          v11[3] = v13;
          ((void (__fastcall *)(LPBC))v13->lpVtbl->AddRef)(v13);
          memset(v12 + 4, 0, 0x104uLL);
        }
        else
        {
          v12 = 0LL;
        }
        if ( v12 )
          v7 = v12 + 1;
        v15 = v7;
        v8 = v7 == 0LL ? 0x8007000E : 0;
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
      else
      {
        v8 = -2147467259;
      }
    }
  }
LABEL_9:
  *a4 = v15;
  return (unsigned int)v8;
}
