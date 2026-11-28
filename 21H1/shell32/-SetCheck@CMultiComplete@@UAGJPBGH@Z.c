/*
 * XREFs of ?SetCheck@CMultiComplete@@UAGJPBGH@Z @ 0x69C3DB90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Search@?$CDSA_Base@UCMCCandidate@@@@QBEHPBUCMCCandidate@@HP6GH00J@ZJI@Z @ 0x69C3D962 (-Search@-$CDSA_Base@UCMCCandidate@@@@QBEHPBUCMCCandidate@@HP6GH00J@ZJI@Z.c)
 *     ?Search@?$CDSA_Base@UCMCMatch@@@@QBEHPBUCMCMatch@@HP6GH00J@ZJI@Z @ 0x69C3DA84 (-Search@-$CDSA_Base@UCMCMatch@@@@QBEHPBUCMCMatch@@HP6GH00J@ZJI@Z.c)
 */

int __stdcall CMultiComplete::SetCheck(HDSA *this, const unsigned __int16 *a2, int a3)
{
  int v3; // eax
  _DWORD *ItemPtr; // eax
  int v5; // ecx
  int v7; // [esp-14h] [ebp-34h]
  int v8; // [esp-14h] [ebp-34h]
  int v9; // [esp-10h] [ebp-30h]
  int v10; // [esp-10h] [ebp-30h]
  int v11; // [esp-Ch] [ebp-2Ch]
  int v12; // [esp-Ch] [ebp-2Ch]
  int v13; // [esp-8h] [ebp-28h]
  int v14; // [esp-8h] [ebp-28h]
  _DWORD v15[3]; // [esp+8h] [ebp-18h] BYREF
  _DWORD p1[2]; // [esp+14h] [ebp-Ch] BYREF

  if ( this[28] )
  {
    ++g_cMCObjects;
    v15[0] = a2;
    p1[0] = 0;
    v15[1] = 0;
    v3 = CDSA_Base<CMCCandidate>::Search(this + 23, (struct CMCCandidate *)v15, v7, v9, v11, v13);
    if ( v3 != -1 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(this[23], v3);
      ItemPtr[2] = a3;
      if ( this[8] )
      {
        p1[0] = ItemPtr;
        p1[1] = 0;
        v5 = CDSA_Base<CMCMatch>::Search(this + 26, (int)this, p1, v8, v10, v12, v14);
        if ( v5 != -1 )
          (*(void (__thiscall **)(_DWORD, HDSA, int, int, _DWORD, int))(*(_DWORD *)this[8] + 44))(
            *(_DWORD *)(*(_DWORD *)this[8] + 44),
            this[8],
            1,
            v5,
            0,
            a3);
      }
    }
    v15[0] = 0;
    CoTaskMemFree(0);
    --g_cMCObjects;
  }
  return 1;
}
