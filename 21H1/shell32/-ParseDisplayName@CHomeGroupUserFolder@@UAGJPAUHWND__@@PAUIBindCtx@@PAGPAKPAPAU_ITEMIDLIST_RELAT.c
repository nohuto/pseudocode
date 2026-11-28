/*
 * XREFs of ?ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69C62B70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?NextSegment@@YGJPAPBGPAGIH@Z @ 0x6995F740 (-NextSegment@@YGJPAPBGPAGIH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x69AAEFD8 (-BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z.c)
 *     _BindCtx_GetMode@8 @ 0x69B6ADDC (_BindCtx_GetMode@8.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C61A60 (-BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateItemFromData@CHomeGroupUserFolder@@QAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C61E83 (-CreateItemFromData@CHomeGroupUserFolder@@QAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAU_ITEM.c)
 *     ?GetAttributesOf@CHomeGroupUserFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C62210 (-GetAttributesOf@CHomeGroupUserFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 */

int __stdcall CHomeGroupUserFolder::ParseDisplayName(
        CHomeGroupUserFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  signed int Segment; // edi
  unsigned __int16 *v8; // eax
  unsigned __int16 **v9; // esi
  int v10; // esi
  CHomeGroupUserFolder *v11; // esi
  struct _ITEMIDLIST_RELATIVE *v12; // ebx
  int v14; // [esp-4h] [ebp-48h]
  const struct _GUID *v15; // [esp+4h] [ebp-40h]
  const struct _GUID *v16; // [esp+4h] [ebp-40h]
  unsigned int v17; // [esp+4h] [ebp-40h]
  const struct _ITEMIDLIST_RELATIVE *v18; // [esp+4h] [ebp-40h]
  void **v19; // [esp+8h] [ebp-3Ch]
  void **v20; // [esp+8h] [ebp-3Ch]
  int v21; // [esp+8h] [ebp-3Ch]
  struct _ITEMIDLIST_ABSOLUTE **v22; // [esp+8h] [ebp-3Ch]
  unsigned __int16 **v23; // [esp+14h] [ebp-30h] BYREF
  unsigned int *v24; // [esp+18h] [ebp-2Ch]
  struct _ITEMIDLIST_ABSOLUTE *v25; // [esp+1Ch] [ebp-28h]
  struct IBindCtx *v26; // [esp+20h] [ebp-24h]
  unsigned int v27; // [esp+24h] [ebp-20h]
  LPITEMIDLIST ppidl; // [esp+28h] [ebp-1Ch] BYREF
  unsigned __int16 **v29; // [esp+2Ch] [ebp-18h] BYREF
  LPVOID pv; // [esp+30h] [ebp-14h] BYREF
  void *ppv; // [esp+34h] [ebp-10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v32; // [esp+38h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+3Ch] [ebp-8h] BYREF

  pv = this;
  v27 = (unsigned int)a2;
  v29 = (unsigned __int16 **)a4;
  v24 = a7;
  v26 = a3;
  v25 = (struct _ITEMIDLIST_ABSOLUTE *)a6;
  *a6 = 0;
  if ( a5 )
    *a5 = 0;
  Segment = -2147467263;
  if ( GetObjectFromBindCtx(
         (int)L"ParseOriginalItem",
         (int)a3,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&punk,
         v15,
         v19) < 0 )
  {
    ppv = 0;
    GetObjectFromBindCtx(
      (int)L"UsersFilesDescription",
      (int)a3,
      &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
      &ppv,
      v16,
      v20);
    if ( !ppv && BindCtx_GetMode(a3) != 4096 )
      goto LABEL_31;
    v9 = v29;
    v29 = (unsigned __int16 **)(wcslen((const unsigned __int16 *)v29) + 1);
    Segment = _AllocStringWorker<CTLocalAllocPolicy>(0, (unsigned int)v29, 1, &ppidl);
    if ( Segment < 0 )
      goto LABEL_31;
    v23 = v9;
    v10 = 0;
    Segment = NextSegment((char *)ppidl, (PCWSTR *)&v23, 0, (const unsigned __int16 **)v29, 0, v17, v21);
    if ( Segment < 0 )
    {
LABEL_30:
      LocalFree(ppidl);
LABEL_31:
      SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
      return Segment;
    }
    if ( BindCtx_ContainsObject((int)a3, (int)L"GHOSTED:1") )
      goto LABEL_19;
    if ( BindCtx_ContainsObject((int)a3, (int)L"GHOSTED:0") )
    {
      v10 = 2;
      goto LABEL_20;
    }
    if ( BindCtx_GetMode(a3) == 4096 )
LABEL_19:
      v10 = 1;
LABEL_20:
    v14 = v10;
    v11 = (CHomeGroupUserFolder *)pv;
    Segment = CHomeGroupUserFolder::CreateItemFromData((_DWORD *)pv - 3, (int)ppidl, (int)ppv, v14, &v32);
    if ( Segment >= 0 )
    {
      if ( v23 )
      {
        v12 = v32;
        Segment = CHomeGroupUserFolder::BindToObject(
                    v11,
                    v32,
                    0,
                    &_GUID_000214e6_0000_0000_c000_000000000046,
                    (void **)&v29);
        if ( Segment >= 0 )
        {
          Segment = (*((int (__thiscall **)(_DWORD, unsigned __int16 **, unsigned int, struct IBindCtx *, unsigned __int16 **, _DWORD, LPVOID *, unsigned int *))*v29
                     + 3))(
                      *((_DWORD *)*v29 + 3),
                      v29,
                      v27,
                      v26,
                      v23,
                      0,
                      &pv,
                      v24);
          if ( Segment >= 0 )
          {
            Segment = SHILCombine((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v12, v25, v18, v22);
            CoTaskMemFree(pv);
          }
          (*((void (__thiscall **)(_DWORD, unsigned __int16 **))*v29 + 2))(*((_DWORD *)*v29 + 2), v29);
        }
      }
      else
      {
        if ( v24 )
          CHomeGroupUserFolder::GetAttributesOf(v11, 1u, &v32, v24);
        *(_DWORD *)v25 = v32;
        v12 = 0;
      }
      CoTaskMemFree(v12);
    }
    goto LABEL_30;
  }
  Segment = SHGetIDListFromObject(punk, &ppidl);
  if ( Segment >= 0 )
  {
    v8 = _ILIsParent(*((unsigned __int16 **)pv + 9), (char *)ppidl, 0);
    if ( v8 && *v8 )
      Segment = SHILClone(a6, v8, (int)a6);
    else
      Segment = -2147467259;
    CoTaskMemFree(ppidl);
  }
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  return Segment;
}
