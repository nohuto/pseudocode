/*
 * XREFs of ?Initialize@HIDDENRECYCLEBINDATAV2@@SGJPBUHIDDENRECYCLEBINDATAV1@@PAPAU1@@Z @ 0x69AF3A0D
 * Callers:
 *     ?_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z @ 0x69AF5C06 (-_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __usercall HIDDENRECYCLEBINDATAV2::Initialize@<eax>(_DWORD *a1@<edx>, int a2@<ecx>, int a3@<esi>)
{
  int v3; // eax
  LPVOID v4; // esi
  int v5; // edi
  int v6; // ecx
  int v7; // ecx
  LPVOID v8; // eax
  SIZE_T v10; // [esp-8h] [ebp-34h]
  unsigned int v11; // [esp+0h] [ebp-2Ch]
  unsigned int v12; // [esp+0h] [ebp-2Ch]
  unsigned int v13; // [esp+0h] [ebp-2Ch]
  void **v14; // [esp+4h] [ebp-28h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-28h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-28h]
  LPVOID pv; // [esp+18h] [ebp-14h] BYREF
  int v20; // [esp+28h] [ebp-4h]

  *a1 = 0;
  pv = 0;
  v20 = 0;
  HIDWORD(v10) = &pv;
  LODWORD(v10) = 32;
  v3 = CTCoAllocPolicy::Alloc((IMalloc *)1, a3, v10, v11, v14);
  v4 = pv;
  v5 = v3;
  if ( v3 >= 0 )
  {
    *(_WORD *)pv = 32;
    *((_WORD *)v4 + 1) = 1;
    *((_DWORD *)v4 + 1) = *(_DWORD *)(a2 + 4);
    v6 = *(_DWORD *)(a2 + 12);
    *((_DWORD *)v4 + 2) = *(_DWORD *)(a2 + 8);
    *((_DWORD *)v4 + 3) = v6;
    v7 = *(_DWORD *)(a2 + 20);
    *((_DWORD *)v4 + 4) = *(_DWORD *)(a2 + 16);
    *((_DWORD *)v4 + 5) = v7;
    v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(0x104u, (_DWORD *)v4 + 6);
    if ( v5 >= 0 )
    {
      StringCchCopyW(260, *((char **)v4 + 6), (unsigned __int16 *)(a2 + 24), v12, v15);
      v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(0x104u, (_DWORD *)v4 + 7);
      if ( v5 >= 0 )
      {
        StringCchCopyW(260, *((char **)v4 + 7), (unsigned __int16 *)(a2 + 544), v13, v16);
        v8 = v4;
        v4 = 0;
        *a1 = v8;
      }
    }
  }
  v20 = 1;
  CoTaskMemFree(v4);
  return v5;
}
