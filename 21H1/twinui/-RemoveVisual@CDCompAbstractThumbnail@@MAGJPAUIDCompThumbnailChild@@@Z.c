/*
 * XREFs of ?RemoveVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@@Z @ 0x100E2010
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ?SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z @ 0x100DFFE0 (-SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CDCompAbstractThumbnail::RemoveVisual(CDCompAbstractThumbnail *this, struct IDCompThumbnailChild *a2)
{
  int (__stdcall *v2)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **); // esi
  int v3; // eax
  void *v4; // edi
  int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  _DWORD v10[3]; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+1Ch] [ebp-4h]

  v10[0] = 0;
  v11 = 0;
  v2 = *(int (__stdcall **)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **))(*(_DWORD *)a2 + 12);
  if ( v2 == CDCompAbstractThumbnail::GetClippingVisual )
    v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, _DWORD *))a2 + 17))(
           ***((_DWORD ***)a2 + 17),
           *((_DWORD *)a2 + 17),
           &_GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           v10);
  else
    v3 = ((int (__thiscall *)(int (__stdcall *)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **), struct IDCompThumbnailChild *, _DWORD *))v2)(
           v2,
           a2,
           v10);
  v4 = (void *)v3;
  if ( v3 < 0
    || (v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 22) + 68))(
                       *(_DWORD *)(**((_DWORD **)this + 22) + 68),
                       *((_DWORD *)this + 22),
                       v10[0]),
        (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v4,
      v7,
      v8,
      v9);
  }
  v11 = -1;
  v5 = v10[0];
  if ( v10[0] )
  {
    v10[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v4;
}
