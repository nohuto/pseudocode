/*
 * XREFs of ?_SetPopupCommandsHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101AF603
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AAEJXZ @ 0x101AEE3F (-_CreateAndFillPopup@CActivationErrorPopup@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_CreateCommand@CActivationErrorPopup@@AAEJIPAPAUIPopupCommand@@@Z @ 0x101AEF86 (-_CreateCommand@CActivationErrorPopup@@AAEJIPAPAUIPopupCommand@@@Z.c)
 */

int __thiscall CActivationErrorPopup::_SetPopupCommandsHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  int v2; // edx
  int v3; // esi
  unsigned int v4; // edi
  unsigned int v5; // ebx
  int Command; // eax
  int *v7; // edi
  int v8; // ebx
  CActivationErrorPopup *v10; // [esp+14h] [ebp-20h]
  _DWORD v11[3]; // [esp+18h] [ebp-1Ch] BYREF
  char v12[4]; // [esp+24h] [ebp-10h]
  int v13; // [esp+28h] [ebp-Ch]
  int v14; // [esp+2Ch] [ebp-8h]

  v2 = *((_DWORD *)this + 4);
  v3 = 0;
  v14 = *(_DWORD *)(v2 + 28);
  memset(v11, 0, sizeof(v11));
  v10 = this;
  *(_DWORD *)v12 = 10617;
  v13 = 13648;
  v4 = 0;
  v5 = (*(_DWORD *)(v2 + 28) != 0) + 2;
  do
  {
    if ( v4 >= v5 )
      break;
    Command = CActivationErrorPopup::_CreateCommand(this, *(_DWORD *)&v12[4 * v4], (struct IPopupCommand **)&v11[v4]);
    this = v10;
    v3 = Command;
    ++v4;
  }
  while ( Command >= 0 );
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, unsigned int, _DWORD *))(*(_DWORD *)a2 + 32))(
           *(_DWORD *)(*(_DWORD *)a2 + 32),
           a2,
           v5,
           v11);
    if ( v3 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, struct IPopupWindow *, unsigned int))(*(_DWORD *)a2 + 44))(
        *(_DWORD *)(*(_DWORD *)a2 + 44),
        a2,
        v5 - 1);
      v3 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, unsigned int))(*(_DWORD *)a2 + 60))(
             *(_DWORD *)(*(_DWORD *)a2 + 60),
             a2,
             v5 - 1);
    }
  }
  v7 = v11;
  v8 = 3;
  do
  {
    SafeRelease<IImageList2>(v7++);
    --v8;
  }
  while ( v8 );
  return v3;
}
