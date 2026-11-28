/*
 * XREFs of _CPathPropertyControl_CreateInstance@12 @ 0x69B3F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??0CPathPropertyControl@@QAE@XZ @ 0x69B3F024 (--0CPathPropertyControl@@QAE@XZ.c)
 */

int __thiscall CPathPropertyControl_CreateInstance(void *this, int a2, unsigned int a3, _DWORD *a4)
{
  CPathPropertyControl *v4; // eax
  CPathPropertyControl *v5; // ecx
  int v6; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const char *v10; // [esp+4h] [ebp-8h]
  void *v11; // [esp+8h] [ebp-4h] BYREF

  v11 = 0;
  *a4 = 0;
  v4 = (CPathPropertyControl *)operator new(0xD8u);
  if ( v4 )
    v5 = CPathPropertyControl::CPathPropertyControl(v4);
  else
    v5 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v11, v5 != 0 ? (unsigned int)v5 + 36 : 0);
  if ( v11 )
  {
    v7 = (void *)(**(int (__thiscall ***)(_DWORD, void *, unsigned int, _DWORD *))v11)(**(_DWORD **)v11, v11, a3, a4);
    v6 = (int)v7;
    if ( (int)v7 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pathcontrol.cpp",
        v7,
        v9,
        v10,
        (int)v11);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pathcontrol.cpp",
      (void *)0x8007000E,
      v9,
      v10,
      0);
  }
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v11);
  return v6;
}
