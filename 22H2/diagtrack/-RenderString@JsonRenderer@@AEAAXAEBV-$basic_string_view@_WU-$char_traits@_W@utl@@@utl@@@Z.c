/*
 * XREFs of ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180043AE0
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180042090 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180042AE0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180044080 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180096470 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

__int64 __fastcall JsonRenderer::RenderString(__int64 a1, __int64 *a2)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  int v4; // r14d
  __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  char v7; // al
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v14; // [rsp+50h] [rbp+30h] BYREF

  v2 = *a2;
  v3 = a1 + 8;
  v4 = *((_DWORD *)a2 + 2);
  v14 = 34;
  JsonInternal::PodVector<char>::push_back(a1 + 8, &v14);
  v5 = 0LL;
  if ( v4 )
  {
    do
    {
      v6 = *(unsigned __int16 *)(v2 + 2 * v5);
      if ( (unsigned int)v6 < 0x20 || (_DWORD)v6 == 127 )
      {
        switch ( (_DWORD)v6 )
        {
          case 8:
            v14 = 92;
            JsonInternal::PodVector<char>::push_back(v3, &v14);
            v14 = 98;
            break;
          case 9:
            v14 = 92;
            JsonInternal::PodVector<char>::push_back(v3, &v14);
            v14 = 116;
            break;
          case 0xA:
            v14 = 92;
            JsonInternal::PodVector<char>::push_back(v3, &v14);
            v14 = 110;
            break;
          case 0xC:
            v14 = 92;
            JsonInternal::PodVector<char>::push_back(v3, &v14);
            v14 = 102;
            break;
          case 0xD:
            v14 = 92;
            JsonInternal::PodVector<char>::push_back(v3, &v14);
            v14 = 114;
            break;
          default:
            v10 = *(unsigned int *)(v3 + 8);
            if ( (unsigned int)(*(_DWORD *)(v3 + 12) - v10) < 6 )
            {
              v11 = (unsigned int)(v10 + 6);
              if ( (unsigned int)v11 < (unsigned int)v10 )
                std::_Xlength_error("JsonVector - exceeded maximum capacity");
              JsonInternal::PodVector<char>::GrowTo(v3, v11);
              v10 = *(unsigned int *)(v3 + 8);
            }
            v12 = *(_QWORD *)v3 + v10;
            *(_WORD *)v12 = 30044;
            *(_BYTE *)(v12 + 2) = a0123456789abcd[v6 >> 12];
            *(_BYTE *)(v12 + 3) = a0123456789abcd[((unsigned int)v6 >> 8) & 0xF];
            *(_BYTE *)(v12 + 4) = a0123456789abcd[(unsigned __int8)v6 >> 4];
            v12 += 5LL;
            *(_BYTE *)v12 = a0123456789abcd[v6 & 0xF];
            *(_DWORD *)(v3 + 8) = v12 - *(_DWORD *)v3 + 1;
            goto LABEL_32;
        }
      }
      else if ( (unsigned int)v6 >= 0x80 )
      {
        if ( (unsigned int)v6 >= 0x800 )
        {
          v8 = (unsigned int)(v5 + 1);
          if ( (_DWORD)v8 == v4
            || (unsigned int)(v6 - 55296) > 0x3FF
            || (v9 = *(unsigned __int16 *)(v2 + 2 * v8), (unsigned __int16)(v9 + 9216) > 0x3FFu) )
          {
            v14 = ((unsigned int)v6 >> 12) | 0xE0;
            JsonInternal::PodVector<char>::push_back(v3, &v14);
            v7 = ((unsigned int)v6 >> 6) & 0x3F | 0x80;
          }
          else
          {
            LODWORD(v5) = v5 + 1;
            LODWORD(v6) = ((((_DWORD)v6 - 55296) << 10) | (v9 - 56320)) + 0x10000;
            v14 = ((unsigned int)v6 >> 18) | 0xF0;
            JsonInternal::PodVector<char>::push_back(v3, &v14);
            v14 = ((unsigned int)v6 >> 12) & 0x3F | 0x80;
            JsonInternal::PodVector<char>::push_back(v3, &v14);
            v7 = ((unsigned int)v6 >> 6) & 0x3F | 0x80;
          }
        }
        else
        {
          v7 = ((unsigned int)v6 >> 6) | 0xC0;
        }
        v14 = v7;
        JsonInternal::PodVector<char>::push_back(v3, &v14);
        v14 = v6 & 0x3F | 0x80;
      }
      else
      {
        if ( (_DWORD)v6 == 34 || (_DWORD)v6 == 92 )
        {
          v14 = 92;
          JsonInternal::PodVector<char>::push_back(v3, &v14);
        }
        v14 = v6;
      }
      JsonInternal::PodVector<char>::push_back(v3, &v14);
LABEL_32:
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (_DWORD)v5 != v4 );
  }
  v14 = 34;
  return JsonInternal::PodVector<char>::push_back(v3, &v14);
}
