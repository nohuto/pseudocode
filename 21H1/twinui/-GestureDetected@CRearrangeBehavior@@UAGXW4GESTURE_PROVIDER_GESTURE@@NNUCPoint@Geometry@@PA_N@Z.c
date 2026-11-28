/*
 * XREFs of ?GestureDetected@CRearrangeBehavior@@UAGXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PA_N@Z @ 0x102AF780
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QAEXXZ @ 0x102AF528 (-CancelActiveRearrange@CRearrangeBehavior@@QAEXXZ.c)
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x103CCBF8 (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 */

void __stdcall CRearrangeBehavior::GestureDetected(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _BYTE *a9)
{
  DirectUI::Element *v9; // ecx
  int v10; // esi
  struct DirectUI::Element *v11; // [esp+0h] [ebp-28h]
  struct tagRECT *v12; // [esp+4h] [ebp-24h]
  _DWORD v13[2]; // [esp+Ch] [ebp-1Ch] BYREF
  int v14; // [esp+14h] [ebp-14h]
  int v15; // [esp+18h] [ebp-10h]
  int v16; // [esp+1Ch] [ebp-Ch]
  int v17; // [esp+20h] [ebp-8h]

  v14 = 0;
  v15 = 0;
  v16 = 0;
  *a9 = 1;
  v9 = *(DirectUI::Element **)(a1 + 16);
  v17 = 0;
  DirectUI::Element::GetTopLevel(v9);
  DUI_GetElementScreenBounds(v11, v12);
  v13[0] = a7 - v14;
  v13[1] = a8 - v15;
  switch ( a2 )
  {
    case 0:
    case 16:
    case 17:
      (*(void (__thiscall **)(int, int, int))(*(_DWORD *)(a1 - 12) + 96))(a1 - 12, a7 - v14, a8 - v15);
      return;
    case 7:
    case 11:
      *(_BYTE *)(a1 + 20) = 1;
      goto LABEL_4;
    case 8:
    case 15:
      CRearrangeBehavior::CancelActiveRearrange((CRearrangeBehavior *)(a1 - 12));
      goto LABEL_10;
    case 9:
    case 14:
      if ( *(_BYTE *)(a1 + 21) )
        (*(void (__thiscall **)(int, int, _DWORD))(*(_DWORD *)(a1 - 12) + 92))(a1 - 12, a1 + 32, 0);
LABEL_10:
      *(_BYTE *)(a1 + 20) = 0;
      break;
    case 12:
    case 13:
LABEL_4:
      if ( !CRearrangeBehavior::s_fIsAnyOtherRearrangeActive )
      {
        v10 = 3;
        if ( a2 == 12 || a2 == 13 )
          v10 = 0;
        (*(void (__thiscall **)(int, _DWORD *, int, int))(*(_DWORD *)(a1 - 12) + 80))(
          a1 - 12,
          v13,
          v10,
          a2 != 13 ? 3 : 0);
      }
      break;
    default:
      *a9 = 0;
      break;
  }
}
