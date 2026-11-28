/*
 * XREFs of ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x180214FEC
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18020FF00 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800463A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4Rep.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x18021E79C (-_IsReportView@CDefView@@AEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_AddColumnVerbsToMenu(CDefView *this, const struct _tagpropertykey *a2, HMENU a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // esi
  int v11; // ebx
  int v12; // edi
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v18[24]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v15 = 0LL;
  v5 = *((_QWORD *)this + 163);
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 120LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v7 = v6(v5, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 3583LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_31;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 3585LL;
    goto LABEL_5;
  }
  if ( v16 > 0 )
  {
    if ( (unsigned int)CDefView::_IsReportView(this) )
    {
      if ( !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null) )
      {
        LoadStringW(g_hinst, 0x9150u, Buffer, 80);
        AppendMenuW(a3, 0, 0x7049uLL, Buffer);
      }
      LoadStringW(g_hinst, 0x9151u, Buffer, 80);
      AppendMenuW(a3, 0, 0x704AuLL, Buffer);
      AppendMenuW(a3, 0x800u, 0LL, 0LL);
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, 0LL, v19) >= 0
      && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 163) + 136LL))(
           *((_QWORD *)this + 163),
           v19,
           Buffer,
           260LL) >= 0 )
    {
      AppendMenuW(a3, 9u, 0x7500uLL, Buffer);
    }
    v10 = 0;
    v11 = 1;
    v12 = 1;
    do
    {
      if ( v12 >= v16 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, (unsigned int)v12, v18) >= 0
        && (*(int (__fastcall **)(_QWORD, _BYTE *, unsigned int *))(**((_QWORD **)this + 163) + 152LL))(
             *((_QWORD *)this + 163),
             v18,
             &v17) >= 0
        && (v17 & 0x100) == 0 )
      {
        if ( (v17 & 0x80u) == 0 || (v17 & 0x10) != 0 )
        {
          if ( v11 < 25
            && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 163) + 136LL))(
                 *((_QWORD *)this + 163),
                 v18,
                 Buffer,
                 260LL) >= 0 )
          {
            AppendMenuW(a3, (v17 >> 1) & 8, (unsigned int)(v12 + 29952), Buffer);
          }
          ++v11;
        }
        else
        {
          v10 = 1;
        }
      }
      ++v12;
    }
    while ( v11 <= 25 );
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetImpl'::`2'::impl,
      0,
      3u);
    if ( v10 || v11 > 25 )
    {
      LoadStringW(g_hinst, 0x1099u, Buffer, 80);
      AppendMenuW(a3, 0x800u, 0LL, 0LL);
      AppendMenuW(a3, 0, 0x7033uLL, Buffer);
    }
  }
  v8 = 0;
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return v8;
}
