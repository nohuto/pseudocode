/*
 * XREFs of ?_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z @ 0x69BC3C4F
 * Callers:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z @ 0x69BC4439 (-_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z.c)
 * Callees:
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AAEXXZ @ 0x69BC14B7 (-_ChangeHeader@CProgressDialogUI@@AAEXXZ.c)
 *     _McTemplateU0xq_EtwEventWriteTransfer@20 @ 0x69BC4D1C (_McTemplateU0xq_EtwEventWriteTransfer@20.c)
 */

int __userpurge CProgressDialogUI::_UpdateCalcedStats@<eax>(
        CProgressDialogUI *this@<ecx>,
        int a2@<edi>,
        unsigned __int64 a3)
{
  unsigned int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // edi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int64 v9; // rax
  unsigned int v10; // ebx
  int v11; // ecx
  int v12; // ebx
  unsigned int v13; // ebx
  unsigned __int64 v14; // kr10_8
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // eax
  unsigned __int16 *v18; // [esp+0h] [ebp-398h]
  unsigned int v19; // [esp+4h] [ebp-394h]
  int v20; // [esp+Ch] [ebp-38Ch]
  WCHAR Buffer[172]; // [esp+10h] [ebp-388h] BYREF
  WCHAR v22[172]; // [esp+168h] [ebp-230h] BYREF
  WCHAR v23[52]; // [esp+2C0h] [ebp-D8h] BYREF
  WCHAR pszBuf[54]; // [esp+328h] [ebp-70h] BYREF

  v4 = *((_DWORD *)this + 93);
  v5 = *((_DWORD *)this + 92);
  if ( *((_QWORD *)this + 51) < __PAIR64__(v4, v5) )
  {
    CProgressDialogUI::_ChangeHeader(this, a2);
    v5 = *((_DWORD *)this + 92);
    v4 = *((_DWORD *)this + 93);
    *((_DWORD *)this + 102) = v5;
    *((_DWORD *)this + 103) = v4;
  }
  StrFormatByteSizeW(__PAIR64__(v4, v5) - *((_QWORD *)this + 45), pszBuf, 0x32u);
  AddCommas64(170, v22, *((_QWORD *)this + 48) - *((_QWORD *)this + 47), v18, v19);
  v6 = 0;
  if ( *((_DWORD *)this + 68) )
    _FormatMessageFromId(0x807Fu, Buffer, 0xAAu, v22);
  else
    _FormatMessageFromId(0x8085u, Buffer, 0xAAu, v22, pszBuf);
  v7 = StrToID(L"XProgressItems");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  DirectUI::Element::SetContentString(Descendent, Buffer);
  v9 = a3 / 0x3E8;
  v10 = a3 / 0x3E8;
  v11 = *(_DWORD *)(*((_DWORD *)this + 41) + 120);
  if ( v11 == 2 || v11 == 5 || v11 == 8 || v11 > 11 && v11 <= 13 )
  {
    if ( HIDWORD(v9) | v10 )
    {
      v14 = *((_QWORD *)this + 45) / __PAIR64__(HIDWORD(v9), v10);
      v13 = HIDWORD(v14);
      v6 = v14;
    }
    else
    {
      v13 = 0;
    }
    StrFormatByteSizeW(__SPAIR64__(v13, v6), pszBuf, 0x32u);
    _FormatMessageFromId(0x8086u, v23, 0x32u, pszBuf);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0xq_EtwEventWriteTransfer(v6, v13, 1);
  }
  else
  {
    if ( HIDWORD(v9) | v10 )
    {
      v20 = (*((_QWORD *)this + 47) / __PAIR64__(HIDWORD(v9), v10)) >> 32;
      v12 = *((_QWORD *)this + 47) / __PAIR64__(HIDWORD(v9), v10);
    }
    else
    {
      v12 = 0;
      v20 = 0;
    }
    _FormatMessageFromId(0x80B8u, v23, 0x32u, v12);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0xq_EtwEventWriteTransfer(v12, v20, 0);
  }
  v15 = StrToID(L"XProgressSpeed");
  v16 = DirectUI::Element::FindDescendent(this, v15);
  DirectUI::Element::SetContentString(v16, v23);
  return 0;
}
