/*
 * XREFs of ?RemoveVisual@CDCompThumbnailBase@@MAGJPAUIDCompThumbnailChild@@@Z @ 0x100DF610
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ?SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z @ 0x100DFFE0 (-SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CDCompThumbnailBase::RemoveVisual(CDCompThumbnailBase *this, struct IDCompThumbnailChild *a2)
{
  int (__stdcall *v2)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **); // esi
  void *v3; // eax
  void *v4; // edi
  void *v5; // eax
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h] BYREF

  v10 = 0;
  v2 = *(int (__stdcall **)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **))(*(_DWORD *)a2 + 12);
  if ( v2 == CDCompAbstractThumbnail::GetClippingVisual )
    v3 = (void *)(***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))a2 + 17))(
                   ***((_DWORD ***)a2 + 17),
                   *((_DWORD *)a2 + 17),
                   &_GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
                   &v10);
  else
    v3 = (void *)((int (__thiscall *)(int (__stdcall *)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **), struct IDCompThumbnailChild *, int *))v2)(
                   v2,
                   a2,
                   &v10);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v3,
      v8,
      v9,
      v10);
  }
  else
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 2) + 68))(
                   *(_DWORD *)(**((_DWORD **)this + 2) + 68),
                   *((_DWORD *)this + 2),
                   v10);
    v4 = v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v5,
        v8,
        v9,
        v10);
  }
  v6 = v10;
  if ( v10 )
  {
    v10 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
