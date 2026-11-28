/*
 * XREFs of sub_180440824 @ 0x180440824
 * Callers:
 *     sub_18043FE50 @ 0x18043FE50 (sub_18043FE50.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180025500 @ 0x180025500 (sub_180025500.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180069C80 @ 0x180069C80 (sub_180069C80.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180440824(DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PROPVARIANT *, LPWSTR *); // rdi
  int v10; // edi
  unsigned int CachedImageIndexW; // edi
  HICON v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  HICON v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR pszIconFile; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvObj; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Dst[264]; // [rsp+70h] [rbp-90h] BYREF

  v19 = 0LL;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a3 + 192LL))(
         a3,
         L"System.RelatedProperty.Icon",
         &stru_180620708,
         &v19) < 0 )
    sub_1800593E8(&v19, a4);
  memset(&pvar, 0, sizeof(pvar));
  v7 = sub_180025500(a2, (__int64)v19, (__int64)&pvar);
  if ( v7 < 0 )
    goto LABEL_14;
  v22 = 0LL;
  v7 = (**v19)(v19, &unk_180619028, &v22);
  if ( v7 >= 0 )
  {
    pszIconFile = 0LL;
    v8 = v22;
    v9 = *(__int64 (__fastcall **)(__int64, PROPVARIANT *, LPWSTR *))(*(_QWORD *)v22 + 192LL);
    CoTaskMemFree(0LL);
    v7 = v9(v8, &pvar, &pszIconFile);
    if ( v7 >= 0 )
    {
      v10 = PathParseIconLocationW(pszIconFile);
      if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u) || (v7 = sub_1800B4744(), v7 >= 0) )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(Dst, v10, 0);
        ppvObj = 0LL;
        v7 = SHGetImageList(1, &stru_1806226F8, &ppvObj);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, HICON *))(*(_QWORD *)ppvObj + 80LL))(
                 ppvObj,
                 CachedImageIndexW,
                 0LL,
                 &v18);
          if ( v7 >= 0 )
          {
            v12 = v18;
            v13 = StrToID(L"PropertyIcon");
            Descendent = DirectUI::Element::FindDescendent(a1, v13);
            v7 = sub_180069C80(Descendent, v12, 0);
          }
        }
        sub_1800056F0((__int64 *)&ppvObj);
      }
    }
    CoTaskMemFree(pszIconFile);
  }
  sub_1800056F0(&v22);
  if ( v7 < 0 )
  {
LABEL_14:
    v15 = StrToID(L"PropertyIcon");
    v16 = DirectUI::Element::FindDescendent(a1, v15);
    DirectUI::Element::SetLayoutPos(v16, -3);
  }
  PropVariantClear(&pvar);
  sub_180006170((__int64 *)&v19);
  return (unsigned int)v7;
}
