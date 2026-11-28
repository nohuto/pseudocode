/*
 * XREFs of ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x180051320
 * Callers:
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180051100 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1800511B0 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 * Callees:
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 */

void __fastcall JsonBuilder::Validator::Validate(void **this)
{
  unsigned int v2; // edx
  char v3; // cl
  __int64 v4; // r11
  _BYTE *v5; // r9
  unsigned int v6; // r9d
  char v7; // r8
  _BYTE *v8; // r10
  unsigned int v9; // r8d
  unsigned int v10; // r10d
  char v11; // r9
  _BYTE *v12; // rsi
  __int64 v13; // rax
  int v14; // r9d
  unsigned int v15; // r8d
  char v16; // cl
  _BYTE *v17; // r10
  _BYTE *v18; // rdx
  int v19; // ecx

  memset_0(this[2], 0, (unsigned int)((*((_DWORD *)this + 2) >> 2) + 1));
  v2 = 0;
  do
  {
    v3 = 2 * (v2 & 3);
    v4 = (__int64)*this + 4 * v2;
    if ( *((_DWORD *)this + 2) <= v2 )
      goto LABEL_27;
    v5 = (char *)this[2] + ((unsigned __int64)v2 >> 2);
    if ( ((*v5 >> v3) & 3) != 0 )
      goto LABEL_27;
    *v5 |= 2 << v3;
    v6 = v2 + 1;
    do
    {
      v7 = 2 * (v6 & 3);
      if ( *((_DWORD *)this + 2) <= v6 )
        goto LABEL_27;
      v8 = (char *)this[2] + ((unsigned __int64)v6 >> 2);
      if ( ((*v8 >> v7) & 3) != 0 )
        goto LABEL_27;
      ++v6;
      *v8 |= 1 << v7;
    }
    while ( v6 - v2 != 2 );
    if ( *(_BYTE *)(v4 + 7) != 0xFD )
    {
      v9 = (2 * (*(_DWORD *)(v4 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( v9 != 2 )
      {
        v10 = v2 + 2;
        while ( 1 )
        {
          v11 = 2 * (v10 & 3);
          if ( *((_DWORD *)this + 2) <= v10 )
            break;
          v12 = (char *)this[2] + ((unsigned __int64)v10 >> 2);
          if ( ((*v12 >> v11) & 3) != 0 )
            break;
          ++v10;
          *v12 |= 1 << v11;
          if ( v10 - v2 == v9 )
            goto LABEL_14;
        }
LABEL_27:
        std::_Xinvalid_argument("JsonBuilder - corrupt data");
        __debugbreak();
        JUMPOUT(0x18005153DLL);
      }
LABEL_14:
      if ( *(_BYTE *)(v4 + 7) < 0xFDu )
      {
        v13 = *(unsigned int *)(v4 + 8);
        if ( (unsigned int)v13 > 0xF0000000 )
          goto LABEL_27;
        v14 = v9 + ((unsigned __int64)(v13 + 3) >> 2);
        if ( v9 != v14 )
        {
          v15 = v2 + v9;
          do
          {
            v16 = 2 * (v15 & 3);
            if ( *((_DWORD *)this + 2) <= v15 )
              goto LABEL_27;
            v17 = (char *)this[2] + ((unsigned __int64)v15 >> 2);
            if ( ((*v17 >> v16) & 3) != 0 )
              goto LABEL_27;
            ++v15;
            *v17 |= 1 << v16;
          }
          while ( v15 - v2 != v14 );
        }
      }
    }
    v2 = *(_DWORD *)v4;
  }
  while ( *(_DWORD *)v4 );
  if ( !*((_DWORD *)this + 2) )
    goto LABEL_27;
  v18 = this[2];
  if ( (*v18 & 3) != 2 )
    goto LABEL_27;
  *v18 |= 3u;
  v19 = *((_DWORD *)*this + 1);
  if ( (v19 & 0xFFFFFF) != 0 || HIBYTE(v19) != 0xFF )
    goto LABEL_27;
  JsonBuilder::Validator::ValidateRecurse((JsonBuilder::Validator *)this, 0);
}
