/*
 * XREFs of ?Deserialize@HIDDENRECYCLEBINDATAV2@@SGJPBEGPAPAU1@@Z @ 0x69AF299E
 * Callers:
 *     ?_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z @ 0x69AF5C06 (-_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHCreateMemoryStream@12 @ 0x69AF5E9F (_SHCreateMemoryStream@12.c)
 */

int __userpurge HIDDENRECYCLEBINDATAV2::Deserialize@<eax>(
        unsigned __int16 a1@<dx>,
        void *a2@<ecx>,
        unsigned __int8 *a3,
        unsigned __int16 a4,
        struct HIDDENRECYCLEBINDATAV2 **a5)
{
  int StrLong; // edi
  char *v7; // esi
  void *v9; // edi
  int v10; // eax
  char *v11; // eax
  SIZE_T v12; // [esp-8h] [ebp-40h]
  unsigned int v13; // [esp+0h] [ebp-38h]
  void **v14; // [esp+4h] [ebp-34h]
  void *v17; // [esp+20h] [ebp-18h] BYREF
  LPVOID pv; // [esp+24h] [ebp-14h] BYREF
  int v19; // [esp+34h] [ebp-4h]

  pv = 0;
  *(_DWORD *)a3 = 0;
  v19 = 0;
  HIDWORD(v12) = &pv;
  LODWORD(v12) = 32;
  StrLong = CTCoAllocPolicy::Alloc((IMalloc *)1, a1, v12, v13, v14);
  if ( StrLong < 0 )
    goto LABEL_4;
  if ( a1 <= 0x18u )
  {
    StrLong = -2147418113;
LABEL_4:
    v7 = (char *)pv;
    goto LABEL_5;
  }
  v17 = 0;
  qmemcpy(pv, a2, 0x18u);
  LOBYTE(v19) = 1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
  StrLong = SHCreateMemoryStream((BYTE *)a2, a1, (int)&v17);
  if ( StrLong < 0 )
  {
    v7 = (char *)pv;
  }
  else
  {
    v9 = v17;
    v10 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v17 + 20))(
            *(_DWORD *)(*(_DWORD *)v17 + 20),
            v17,
            24,
            0,
            0,
            0);
    v7 = (char *)pv;
    if ( v10 < 0 || (v10 = IStream_ReadStrLong(v9, (char *)pv + 24), v10 < 0) )
    {
      StrLong = v10;
    }
    else
    {
      StrLong = IStream_ReadStrLong(v9, v7 + 28);
      if ( StrLong >= 0 )
      {
        v11 = v7;
        v7 = 0;
        *(_DWORD *)a3 = v11;
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
LABEL_5:
  v19 = 2;
  CoTaskMemFree(v7);
  return StrLong;
}
