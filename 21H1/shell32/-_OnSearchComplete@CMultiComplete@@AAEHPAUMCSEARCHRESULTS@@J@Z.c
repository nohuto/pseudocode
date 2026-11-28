/*
 * XREFs of ?_OnSearchComplete@CMultiComplete@@AAEHPAUMCSEARCHRESULTS@@J@Z @ 0x69C3E6EF
 * Callers:
 *     ?_NotifyWindowProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z @ 0x69C3E65C (-_NotifyWindowProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsurePopup@CMultiComplete@@AAEJXZ @ 0x69C3E0C3 (-_EnsurePopup@CMultiComplete@@AAEJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AAEXXZ @ 0x69C3E632 (-_HidePopup@CMultiComplete@@AAEXXZ.c)
 */

BOOL __thiscall CMultiComplete::_OnSearchComplete(HDSA *this, struct MCSEARCHRESULTS *a2, HRESULT a3)
{
  struct MCSEARCHRESULTS *v3; // edx
  HRESULT v4; // esi
  bool v6; // zf
  int v7; // ebx
  struct _DSA *v8; // ecx
  _BYTE v10[16]; // [esp+Ch] [ebp-14h] BYREF

  v3 = a2;
  v4 = a3;
  v6 = a3 == 0;
  if ( a3 >= 0 )
  {
    if ( *((HDSA *)a2 + 1) == this[13] )
    {
      v7 = 0;
      if ( this[26] )
      {
        DSA_Destroy(this[26]);
        v3 = a2;
        this[26] = 0;
      }
      v8 = *(struct _DSA **)v3;
      *(_DWORD *)v3 = 0;
      v4 = 1;
      this[26] = v8;
      this[27] = (HDSA)*((_DWORD *)v3 + 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          (int)v8,
          (const EVENT_DESCRIPTOR *)Properties_MultiComplete_Match_Stop,
          (int)v8,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v10);
        v8 = this[26];
      }
      if ( v8 )
        v7 = *(_DWORD *)v8;
      if ( !v7 )
        goto LABEL_13;
      v4 = CMultiComplete::_EnsurePopup((CMultiComplete *)this);
    }
    v6 = v4 == 0;
  }
  if ( !v6 )
LABEL_13:
    CMultiComplete::_HidePopup((CMultiComplete *)this);
  return v4 >= 0;
}
