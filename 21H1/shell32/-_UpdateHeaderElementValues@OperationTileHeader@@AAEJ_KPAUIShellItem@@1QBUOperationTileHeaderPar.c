/*
 * XREFs of ?_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPart@@@Z @ 0x69C2F80C
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@@Z @ 0x69B263C4 (-_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConfl.c)
 *     ?UpdateHeader@OperationTileHeader@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PA_N@Z @ 0x69C2ED00 (-UpdateHeader@OperationTileHeader@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4O.c)
 * Callees:
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$element_cast@VShellItemLink@@@@YGPAVShellItemLink@@PAVElement@DirectUI@@@Z @ 0x69B1AD89 (--$element_cast@VShellItemLink@@@@YGPAVShellItemLink@@PAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QAEJPAUIShellItem@@@Z @ 0x69C2ECAD (-SetTarget@ShellItemLink@@QAEJPAUIShellItem@@@Z.c)
 *     _SHFormatMessageArgAlloc @ 0x69CC17A9 (_SHFormatMessageArgAlloc.c)
 */

int __thiscall OperationTileHeader::_UpdateHeaderElementValues(
        OperationTileHeader *this,
        unsigned __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const struct OperationTileHeaderPart *a5)
{
  struct IShellItem *v5; // edx
  int v6; // esi
  const unsigned __int16 **v7; // ebx
  DirectUI::Element **v8; // edi
  int v9; // ecx
  struct IShellItem *v10; // esi
  ShellItemLink *v11; // eax
  unsigned __int16 *ContentString; // eax
  DirectUI::Value *v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  DirectUI::Element *v16; // esi
  const struct DirectUI::PropertyInfo *v17; // eax
  unsigned __int16 *v19; // [esp+0h] [ebp-6A4h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-6A0h]
  DirectUI::Element *v22; // [esp+14h] [ebp-690h]
  int v23; // [esp+1Ch] [ebp-688h]
  struct DirectUI::Value *v24; // [esp+24h] [ebp-680h] BYREF
  HLOCAL hMem; // [esp+28h] [ebp-67Ch] BYREF
  unsigned __int16 v26[780]; // [esp+2Ch] [ebp-678h] BYREF
  WCHAR v27[46]; // [esp+644h] [ebp-60h] BYREF
  int v28; // [esp+6A0h] [ebp-4h]

  v5 = a3;
  v6 = 0;
  v23 = 0;
  v7 = (const unsigned __int16 **)((char *)a5 + 4);
  v26[0] = 0;
  v8 = (DirectUI::Element **)((char *)this + 132);
  while ( v6 >= 0 )
  {
    v9 = (int)*(v7 - 1);
    switch ( v9 )
    {
      case 0:
        goto LABEL_20;
      case 1:
        v6 = DirectUI::Element::SetContentString(*v8, *v7);
        if ( v6 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(*v8, -1);
          StringCchCatW(780, v26, (unsigned __int16 *)*v7, (unsigned int)v19, v20);
        }
        goto LABEL_22;
      case 2:
        AddCommas64(40, v27, a2, v19, (unsigned int)v20);
        hMem = 0;
        v28 = 0;
        LocalFree(0);
        v6 = SHFormatMessageArgAlloc(__PAIR64__(v14, v15), 1280, *v7, 0, 0, (LPWSTR)&hMem, (char)v27);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetContentString(*v8, (const unsigned __int16 *)hMem);
          if ( v6 >= 0 )
          {
            DirectUI::Element::SetLayoutPos(*v8, -1);
            StringCchCatW(780, v26, (unsigned __int16 *)hMem, (unsigned int)v19, v20);
          }
        }
        v28 = 1;
        LocalFree(hMem);
LABEL_13:
        v28 = -1;
LABEL_22:
        v5 = a3;
        goto LABEL_23;
    }
    if ( (unsigned int)(v9 - 3) <= 1 )
    {
      v10 = v5;
      if ( v9 != 3 )
        v10 = a4;
      v11 = (ShellItemLink *)element_cast<ShellItemLink>(*v8);
      v22 = v11;
      if ( v10 )
      {
        v6 = ShellItemLink::SetTarget(v11, v10);
        if ( v6 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v22, -1);
          v24 = 0;
          v28 = 2;
          ContentString = (unsigned __int16 *)DirectUI::Element::GetContentString(*v8, &v24);
          StringCchCatW(780, v26, ContentString, (unsigned int)v19, v20);
          v28 = 3;
          v13 = v24;
          if ( v24 )
          {
            v24 = 0;
            DirectUI::Value::Release(v13);
          }
          goto LABEL_13;
        }
      }
      else
      {
LABEL_20:
        v6 = DirectUI::Element::SetLayoutPos(*v8, -3);
        if ( v6 >= 0 )
        {
          v16 = *v8;
          v17 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
          v6 = DirectUI::Element::RemoveLocalValue(v16, v17);
        }
      }
      goto LABEL_22;
    }
LABEL_23:
    ++v8;
    v7 += 2;
    if ( ++v23 >= 5 )
    {
      if ( v6 >= 0 )
        DirectUI::Element::SetAccName(this, v26);
      return v6;
    }
  }
  return v6;
}
