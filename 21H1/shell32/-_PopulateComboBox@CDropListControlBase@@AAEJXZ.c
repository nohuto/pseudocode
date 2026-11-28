/*
 * XREFs of ?_PopulateComboBox@CDropListControlBase@@AAEJXZ @ 0x69B0EA2D
 * Callers:
 *     ?v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F630 (-v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall CDropListControlBase::_PopulateComboBox@<eax>(HWND *this@<ecx>, int a2@<edi>)
{
  int v3; // esi
  unsigned int v4; // edi
  HWND v5; // eax
  LPARAM v7; // [esp-4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-14h]
  LPVOID pv; // [esp+Ch] [ebp-10h] BYREF
  unsigned int v10; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+14h] [ebp-8h] BYREF

  v11 = 0;
  v3 = (*((int (__thiscall **)(HWND *, unsigned int *))*this + 32))(this, &v11);
  v8 = v3;
  if ( v3 >= 0 )
  {
    LODWORD(v7) = a2;
    v4 = 0;
    do
    {
      if ( v4 >= v11 )
        break;
      if ( (*((int (__thiscall **)(HWND *, unsigned int, unsigned int *))*this + 33))(this, v4, &v10) < 0 || v10 > 1 )
      {
        v3 = v8;
      }
      else
      {
        v5 = *this;
        pv = 0;
        v3 = (*((int (__thiscall **)(HWND *, unsigned int, LPVOID *))v5 + 31))(this, v4, &pv);
        v8 = v3;
        if ( v3 >= 0 )
        {
          SendMessageW(this[51], 0x14Au, __PAIR64__((unsigned int)pv, v4), v7);
          CoTaskMemFree(pv);
        }
      }
      ++v4;
    }
    while ( v3 >= 0 );
  }
  return v3;
}
