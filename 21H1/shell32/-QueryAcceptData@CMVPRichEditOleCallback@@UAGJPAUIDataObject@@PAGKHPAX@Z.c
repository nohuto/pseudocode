/*
 * XREFs of ?QueryAcceptData@CMVPRichEditOleCallback@@UAGJPAUIDataObject@@PAGKHPAX@Z @ 0x69B3A490
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CMVPTokenData@@UAGKXZ @ 0x69B3A7B0 (-Release@CMVPTokenData@@UAGKXZ.c)
 *     ?_DropTokens@CMVPEditControl@@AAEJPBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x69B3AEC2 (-_DropTokens@CMVPEditControl@@AAEJPBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 */

int __stdcall CMVPRichEditOleCallback::QueryAcceptData(
        CMVPRichEditOleCallback *this,
        struct IDataObject *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        void *a6)
{
  unsigned __int16 *v6; // esi
  int v7; // ecx
  int v8; // edi
  char v9; // al
  CMVPTokenData *v11; // [esp+10h] [ebp-8h] BYREF

  v6 = a3;
  v7 = *((_DWORD *)this + 1);
  v11 = (CMVPTokenData *)a2;
  v8 = 1;
  v9 = *(_BYTE *)(v7 + 468);
  if ( (v9 & 2) == 0 )
  {
    v8 = 0;
    *(_BYTE *)(v7 + 468) = v9 | 2;
    if ( !*a3 && (GetWindowLongW(*(HWND *)(*((_DWORD *)this + 1) + 216), -16) & 0x800) == 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, CMVPTokenData *, GUID *, CMVPTokenData **))v11)(
             **(_DWORD **)v11,
             v11,
             &_GUID_04fd7abc_a273_46f6_b416_25c0619d9c54,
             &v11) >= 0 )
      {
        v8 = 1;
        if ( a5 )
          CMVPEditControl::_DropTokens(*((CMVPEditControl **)this + 1), (int)v11 + 8, 1);
        CMVPTokenData::Release(v11);
        goto LABEL_10;
      }
      v6 = a3;
    }
    *v6 = 13;
LABEL_10:
    *(_BYTE *)(*((_DWORD *)this + 1) + 468) &= ~2u;
  }
  return v8;
}
