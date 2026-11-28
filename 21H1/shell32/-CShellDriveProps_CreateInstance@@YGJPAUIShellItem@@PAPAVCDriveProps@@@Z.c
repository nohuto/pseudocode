/*
 * XREFs of ?CShellDriveProps_CreateInstance@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA366
 * Callers:
 *     ?CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA61E (-CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Init@CShellDriveProps@@QAEJPAUIShellItem@@@Z @ 0x69ADB98A (-Init@CShellDriveProps@@QAEJPAUIShellItem@@@Z.c)
 *     ?Release@CDriveProps@@QAEKXZ @ 0x69ADBBCD (-Release@CDriveProps@@QAEKXZ.c)
 */

int __fastcall CShellDriveProps_CreateInstance(struct IShellItem *a1, CShellDriveProps **a2)
{
  CDriveProps *v3; // esi
  CShellDriveProps *v4; // eax
  CShellDriveProps *v5; // edi
  int v6; // ebx
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]

  v3 = 0;
  *a2 = 0;
  v4 = (CShellDriveProps *)operator new(0x18u);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 1;
    *(_DWORD *)v4 = &CShellDriveProps::`vftable';
    *((_DWORD *)v4 + 3) = 0;
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 5) = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
  {
    v6 = -2147024882;
LABEL_7:
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp", (void *)v6, v8, v9, v10);
    v3 = v5;
    goto LABEL_9;
  }
  v6 = CShellDriveProps::Init(v5, a1);
  if ( v6 < 0 )
    goto LABEL_7;
  v6 = 0;
  *a2 = v5;
LABEL_9:
  if ( v3 )
    CDriveProps::Release(v3);
  return v6;
}
