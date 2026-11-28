/*
 * XREFs of ?ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z @ 0x1800CDD50
 * Callers:
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x180051320 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     ?ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z @ 0x1800CDD50 (-ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z.c)
 * Callees:
 *     ?ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z @ 0x1800CDD50 (-ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z.c)
 */

void __fastcall JsonBuilder::Validator::ValidateRecurse(JsonBuilder::Validator *this, unsigned int a2)
{
  __int64 v3; // rbp
  int v4; // eax
  __int64 v5; // r8
  char v6; // cl
  _BYTE *v7; // r10
  unsigned int *v8; // rsi
  __int64 v9; // rbx
  char v10; // cl
  _BYTE *v11; // r9

  v3 = *(_QWORD *)this + 4LL * a2;
  v4 = *(_DWORD *)(v3 + 4) & 0xFFFFFF;
  v5 = a2 + ((unsigned int)(2 * v4 + 15) >> 2);
  v6 = 2 * ((a2 + ((unsigned int)(2 * v4 + 15) >> 2)) & 3);
  if ( *((_DWORD *)this + 2) <= (unsigned int)v5 )
    goto LABEL_11;
  v7 = (_BYTE *)(*((_QWORD *)this + 2) + ((unsigned __int64)(unsigned int)v5 >> 2));
  if ( ((*v7 >> v6) & 3) != 2 )
    goto LABEL_11;
  *v7 |= 3 << v6;
  v8 = (unsigned int *)(*(_QWORD *)this + 4 * v5);
  if ( *((_BYTE *)v8 + 7) != 0xFD )
    goto LABEL_11;
  if ( (_DWORD)v5 != *(_DWORD *)(v3 + 8) )
  {
    while ( 1 )
    {
      v9 = *v8;
      v10 = 2 * (v9 & 3);
      if ( *((_DWORD *)this + 2) <= (unsigned int)v9 )
        break;
      v11 = (_BYTE *)(*((_QWORD *)this + 2) + ((unsigned __int64)(unsigned int)v9 >> 2));
      if ( ((*v11 >> v10) & 3) != 2 )
        break;
      *v11 |= 3 << v10;
      v8 = (unsigned int *)(*(_QWORD *)this + 4 * v9);
      if ( *((_BYTE *)v8 + 7) >= 0xFEu )
        JsonBuilder::Validator::ValidateRecurse(this, v9);
      if ( (_DWORD)v9 == *(_DWORD *)(v3 + 8) )
        return;
    }
LABEL_11:
    std::_Xinvalid_argument("JsonBuilder - corrupt data");
    __debugbreak();
    JUMPOUT(0x1800CDE5ALL);
  }
}
