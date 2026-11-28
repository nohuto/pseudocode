/*
 * XREFs of sub_1800266C0 @ 0x1800266C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180014F30 @ 0x180014F30 (sub_180014F30.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180026898 @ 0x180026898 (sub_180026898.c)
 *     sub_1800281DC @ 0x1800281DC (sub_1800281DC.c)
 *     sub_180028AB8 @ 0x180028AB8 (sub_180028AB8.c)
 *     sub_180028BD0 @ 0x180028BD0 (sub_180028BD0.c)
 *     sub_180028F50 @ 0x180028F50 (sub_180028F50.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18059D050 @ 0x18059D050 (sub_18059D050.c)
 *     sub_18059F18C @ 0x18059F18C (sub_18059F18C.c)
 *     sub_18059FE28 @ 0x18059FE28 (sub_18059FE28.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800266C0(__int64 a1)
{
  DirectUI::Element *v2; // r14
  __int64 v3; // rcx
  DirectUI::Element *Parent; // rax
  __int64 v5; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rax
  char v9; // bl
  HRESULT v10; // eax
  int v11; // ebx
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, const IID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned int *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned int *v27; // [rsp+20h] [rbp-30h] BYREF
  __int64 v28; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v30; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (DirectUI::Element *)(a1 - 232);
  DirectUI::Element::SetLayoutPos((DirectUI::Element *)(a1 - 232), -3);
  if ( !*(_BYTE *)(a1 + 44) )
  {
    Parent = DirectUI::Element::GetParent(v2);
    if ( Parent )
    {
      DirectUI::Element::AddListener(Parent, (struct DirectUI::IElementListener *)((a1 + 8) & -(__int64)(v2 != 0LL)));
      *(_BYTE *)(a1 + 44) = 1;
    }
  }
  v5 = sub_180028F50(v3, *(unsigned int *)(a1 + 48));
  v6 = StrToID(v5);
  Descendent = DirectUI::Element::FindDescendent(v2, v6);
  v8 = sub_180028BD0(Descendent);
  if ( v8 )
    sub_180028AB8(v8, 2LL);
  sub_180014F30();
  v9 = (unsigned int)SHCORE_123(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                       L"ShowSyncProviderNotifications",
                       1LL) != 0;
  if ( v9 != byte_180702630 )
  {
    AcquireSRWLockExclusive(&stru_180702638);
    byte_180702630 = v9;
    sub_18059FE28(&byte_180702630);
    ReleaseSRWLockExclusive(&stru_180702638);
  }
  if ( v9 )
  {
    ppvOut = 0LL;
    sub_18001757C((__int64 *)&ppvOut);
    v10 = IUnknown_QueryService(*(IUnknown **)(a1 - 16), &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
    v11 = v10;
    if ( v10 < 0 )
    {
      sub_1800D1940(retaddr, 138LL, "shell\\shell32\\banners\\bannercontainer.cpp", (unsigned int)v10);
      goto LABEL_14;
    }
    v28 = 0LL;
    v12 = ppvOut;
    v13 = *(__int64 (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL);
    sub_18001757C(&v28);
    v14 = v13(v12, &stru_18061F0F8, &v28);
    v11 = v14;
    if ( v14 >= 0 )
    {
      v15 = sub_1800281DC();
      if ( !v15 )
      {
        v11 = -2147024882;
        v19 = 2147942414LL;
        v18 = 145LL;
LABEL_23:
        sub_1800D1940(retaddr, v18, "shell\\shell32\\banners\\bannercontainer.cpp", v19);
        goto LABEL_13;
      }
      v11 = sub_180026898(v15, v28, &v27);
      if ( v11 < 0 )
      {
LABEL_13:
        sub_18001757C(&v28);
LABEL_14:
        sub_18001757C((__int64 *)&ppvOut);
        return (unsigned int)v11;
      }
      v20 = v27;
      v21 = *(unsigned int *)(a1 + 48);
      if ( *v27 != (_DWORD)v21 )
      {
        v14 = DirectUI::Element::RemoveAll(v2);
        v11 = v14;
        if ( v14 < 0 )
        {
          v18 = 151LL;
          goto LABEL_22;
        }
        *(_DWORD *)(a1 + 48) = 0;
        v11 = sub_18059F18C(v2, *v20);
        if ( v11 < 0 )
          goto LABEL_13;
        v21 = *(unsigned int *)(a1 + 48);
      }
      v22 = sub_180028F50(v16, v21);
      v23 = StrToID(v22);
      v24 = DirectUI::Element::FindDescendent(v2, v23);
      v25 = sub_180028BD0(v24);
      v26 = v25;
      if ( v25 )
      {
        (*(void (__fastcall **)(__int64, unsigned int **))(*(_QWORD *)v25 + 384LL))(v25, &v27);
        if ( !*(_QWORD *)(a1 + 36) || *(_DWORD *)(a1 + 36) >= (int)v27 && *(_DWORD *)(a1 + 40) >= SHIDWORD(v27) )
        {
          v30 = v2;
          v31 = 0;
          DirectUI::Element::StartDefer(v2, &v31);
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 376LL))(v26, v20) >= 0 )
            DirectUI::Element::SetLayoutPos(v2, 1);
          sub_1800D30DC(&v30);
        }
      }
      v11 = 0;
      goto LABEL_13;
    }
    v18 = 140LL;
LABEL_22:
    v19 = (unsigned int)v14;
    goto LABEL_23;
  }
  LODWORD(v27) = 1;
  sub_18059D050(&v27);
  return 2147943660LL;
}
