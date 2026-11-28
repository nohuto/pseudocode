/*
 * XREFs of ?SetCollection@IconLayoutEngine@@QAEJPAUIItemCollection@@PA_N@Z @ 0x6995BCFD
 * Callers:
 *     _lambda_8fa9dd2a789f02a73120114707fe07b0_::operator() @ 0x6999A9F2 (_lambda_8fa9dd2a789f02a73120114707fe07b0_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x6995BD9D (-UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QAEAAV012@PAUIItemCollection@@@Z @ 0x6995C3A6 (--4-$ComPtr@UIItemCollection@@@WRL@Microsoft@@QAEAAV012@PAUIItemCollection@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall IconLayoutEngine::SetCollection(IconLayoutEngine *this, struct IItemCollection *a2, bool *a3)
{
  _DWORD *v4; // esi
  bool v5; // cl
  void *updated; // esi
  int (__thiscall *v7)(_DWORD, _DWORD, char *); // ecx
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const char *v10; // [esp+4h] [ebp-8h]
  int v11; // [esp+8h] [ebp-4h]

  *a3 = 0;
  v4 = (_DWORD *)((char *)this + 132);
  Microsoft::WRL::ComPtr<IItemCollection>::operator=((char *)this + 132, a2);
  updated = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, char *))(*(_DWORD *)*v4 + 24))(
                      *(_DWORD *)(*(_DWORD *)*v4 + 24),
                      *v4,
                      (char *)this + 136);
  if ( (int)updated >= 0 )
  {
    if ( !*(_DWORD *)this || !*((_DWORD *)this + 36) )
      return 0;
    updated = (void *)IconLayoutEngine::UpdateView(this, 0, v5);
    if ( (int)updated >= 0 )
    {
      if ( !*((_BYTE *)this + 140) )
        return 0;
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 33) + 24);
      updated = (void *)v7(v7, *((_DWORD *)this + 33), (char *)this + 136);
      if ( (int)updated >= 0 )
      {
        *a3 = 1;
        return 0;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    updated,
    v9,
    v10,
    v11);
  return updated;
}
