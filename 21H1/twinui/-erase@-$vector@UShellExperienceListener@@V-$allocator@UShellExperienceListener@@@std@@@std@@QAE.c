/*
 * XREFs of ?erase@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@@Z @ 0x1019EC08
 * Callers:
 *     wil::ResultFromException__lambda_abc5f6e4a1d9861ac69ff0c0f33b38ad___ @ 0x1019D005 (wil--ResultFromException__lambda_abc5f6e4a1d9861ac69ff0c0f33b38ad___.c)
 * Callees:
 *     ??4ShellExperienceListener@@QAEAAU0@$$QAU0@@Z @ 0x100A811D (--4ShellExperienceListener@@QAEAAU0@$$QAU0@@Z.c)
 *     ??1ShellExperienceListener@@QAE@XZ @ 0x1019DCE9 (--1ShellExperienceListener@@QAE@XZ.c)
 */

int *__thiscall std::vector<ShellExperienceListener>::erase(_DWORD *this, int *a2, int a3)
{
  ShellExperienceListener *v3; // esi
  int v4; // edi
  int v5; // ebx
  ShellExperienceListener *v6; // ebx
  int *result; // eax

  v3 = (ShellExperienceListener *)this[1];
  v4 = a3;
  v5 = a3 + 32;
  if ( (ShellExperienceListener *)(a3 + 32) != v3 )
  {
    do
    {
      ShellExperienceListener::operator=(v4, v5);
      v5 += 32;
      v4 += 32;
    }
    while ( (ShellExperienceListener *)v5 != v3 );
    v3 = (ShellExperienceListener *)this[1];
  }
  v6 = (ShellExperienceListener *)((char *)v3 - 32);
  do
  {
    ShellExperienceListener::~ShellExperienceListener(v6);
    v6 = (ShellExperienceListener *)((char *)v6 + 32);
  }
  while ( v6 != v3 );
  this[1] -= 32;
  result = a2;
  *a2 = a3;
  return result;
}
