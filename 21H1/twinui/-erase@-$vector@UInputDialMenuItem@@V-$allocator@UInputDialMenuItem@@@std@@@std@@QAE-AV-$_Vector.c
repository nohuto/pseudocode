/*
 * XREFs of ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x102A034B
 * Callers:
 *     ?RemoveTool@MenuSection@@QAEJABI@Z @ 0x1029B874 (-RemoveTool@MenuSection@@QAEJABI@Z.c)
 * Callees:
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ??4InputDialMenuItem@@QAEAAU0@$$QAU0@@Z @ 0x10299483 (--4InputDialMenuItem@@QAEAAU0@$$QAU0@@Z.c)
 */

int *__thiscall std::vector<InputDialMenuItem>::erase(_DWORD *this, int *a2, int a3)
{
  void **v3; // esi
  int v4; // edi
  int v5; // ebx
  void **v6; // ebx
  int *result; // eax

  v3 = (void **)this[1];
  v4 = a3;
  v5 = a3 + 120;
  if ( (void **)(a3 + 120) != v3 )
  {
    do
    {
      InputDialMenuItem::operator=(v4, v5);
      v5 += 120;
      v4 += 120;
    }
    while ( (void **)v5 != v3 );
    v3 = (void **)this[1];
  }
  v6 = v3 - 30;
  do
  {
    InputDialMenuItem::~InputDialMenuItem(v6);
    v6 += 30;
  }
  while ( v6 != v3 );
  this[1] -= 120;
  result = a2;
  *a2 = a3;
  return result;
}
